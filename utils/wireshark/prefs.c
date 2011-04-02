#include <prefs.h>

#include <epan/uat.h>
#include <epan/emem.h>
#include <epan/report_err.h>
#include <string.h>
#include <intifada_wrapper.h>

static void user_asterix_update_cb(void* r _U_, const char** err _U_);

static void* user_asterix_copy_cb(void* dest, const void* orig, unsigned len _U_);

static void user_asterix_free_cb(void* r);

static void change_cb();

static void uat_update_vs();

static void uat_creation(module_t *m);

static module_t *module=NULL;

static gboolean dump_all=TRUE;
static gboolean debug=FALSE;
static const char *asterix_description = NULL; 
static uat_t* mac_uat=NULL;

static value_string *asterix_families = NULL;
UAT_VS_DEF(user_asterix, family, mac_tap_t, 0, "")
UAT_CSTRING_CB_DEF(user_asterix,macaddr,mac_tap_t)
UAT_VS_DEF(user_asterix, enabled, mac_tap_t, 0, "enabled")

static mac_tap_t* macline = NULL;
static guint num_macline = 0;


static value_string toggle_enabled_disabled[] = {
		{ 0x00        , "enabled" },
		{ 0x01        , "disabled" },
		{ 0x00        , NULL }
};


static uat_field_t user_flds[] = {
		//UAT_FLD_VS(user_asterix,family,asterix_families,"The known asterix families"),
		UAT_FLD_VS(user_asterix,family,"Families",asterix_families,"The known asterix families"),
		// UAT_FLD_CSTRING_ISPRINT(user_asterix,macaddr,"mac address","The mac address.\n" "Mac address format : hh:hh:hh:hh:hh:hh"),
		UAT_FLD_CSTRING_ISPRINT(user_asterix,macaddr,"mac address","The mac address.\n" "Mac address format : hh:hh:hh:hh:hh:hh"),
		//UAT_FLD_VS(user_asterix,enabled,toggle_enabled_disabled,"Enable Listen on"),
		UAT_FLD_VS(user_asterix,enabled,"Listen",toggle_enabled_disabled,"Enable Listen on"),
		UAT_END_FIELDS
};

void register_preferences(int proto)
{
	// handle preferences
	module=prefs_register_protocol(proto, change_cb);
	get_factory_description(&asterix_description);

	prefs_register_static_text_preference(module
			,"license"
			,"Copyright 2009 .\n\
			Have fun"
			,"stephane.pion@free.fr");

	prefs_register_bool_preference(module,"dump_all","dump all items","dump all items even if they are 0 or empty string",&dump_all);
	prefs_register_bool_preference(module,"debug","debug asterix plugin","print to stdout debug informations",&debug);
	prefs_register_string_preference(module, "description","Asterix XML description","Name of the XML file which describes Asterix categories",&asterix_description);


	change_cb();

}

value_string* get_asterix_families()
		{
	return asterix_families;
		}

void get_mac_adresses(mac_tap_t** m,guint* l)
{
	*m=macline;
	*l=num_macline;
}

gboolean is_dump_all()
{
	return dump_all;
}

gboolean is_debug()
{
	return debug;
}

void user_asterix_update_cb(void* r _U_, const char** err _U_)
{
	if(is_debug()==TRUE)printf("user_asterix_update_cb\n");
	change_cb();
}

void* user_asterix_copy_cb(void* dest, const void* orig, unsigned len _U_)
		{
	mac_tap_t* d = (mac_tap_t *)dest;
	const mac_tap_t* o = (const mac_tap_t *)orig;

	d->family = o->family;
	d->macaddr = g_strdup(o->macaddr);
	d->enabled = o->enabled;
	return dest;
		}

void user_asterix_free_cb(void* r)
{
	mac_tap_t* h = (mac_tap_t*)r;
	if (h->macaddr) g_free(h->macaddr);
}

void change_cb()
{
	int err=0;
	if(is_debug()==TRUE)printf("change_cb call\n");
	// Called after prefs initialization and after each pref modification
	err = init_xml_asterix(asterix_description);
	if(err==0)
	{
		asterix_families_update(&asterix_families);
		uat_update_vs();
		//uat_destroy(mac_uat);
		uat_creation(module);
	}
	else
	{
		printf("No description found\n");
	}

}

void uat_update_vs()
{
	if(debug==TRUE)printf("uat_update_vs:change families from 0x%p -> 0x%p\n",(void*)&user_flds,(void*)&asterix_families);
	user_flds[0].cbdata.chk=&asterix_families[0];
	user_flds[0].cbdata.set=&asterix_families[0];
	user_flds[0].cbdata.tostr=&asterix_families[0];
	user_flds[0].fld_data=&asterix_families[0];
}

void uat_creation(module_t *m)
{
	char *err=NULL;
	if(mac_uat==NULL)
	{
#if 0
		mac_uat = uat_new("MAC/Asterix association Table",
				sizeof(mac_tap_t),
				"user_asterix",
				TRUE,
				(void**) &macline,
				&num_macline,
				UAT_CAT_GENERAL,
				"ChUserAsterixSection",
				user_asterix_copy_cb,
				user_asterix_update_cb,
				user_asterix_free_cb,
				user_flds );
#else
		mac_uat = uat_new("MAC/Asterix association Table",
				sizeof(mac_tap_t),
				"user_asterix",
				TRUE,
				(void**) &macline,
				&num_macline,
				UAT_CAT_GENERAL,
				"ChUserAsterixSection",
				user_asterix_copy_cb,
				user_asterix_update_cb,
				user_asterix_free_cb,
				NULL,
				user_flds );
#endif
		prefs_register_uat_preference(m,"mac_table","MAC Addresses Table",
				"A table that handle MAC addresses which be tap",
				mac_uat);
		uat_load(mac_uat,&err);
		if(err!=NULL)
		{
			report_failure("Error loading table :%s (Suppress above line from user_asterix. Update it, you certainly change description file)",err);
			//g_free(err);
		}
	}
}
