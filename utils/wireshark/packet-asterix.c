/*
 * asterix plugin based on intifada library
 * Copyright DSNA-DTI (Stéphane Pion) 2009
 */
#include <packet-asterix.h>

#include <tree.h>
#include <prefs.h>
#include <intifada_wrapper.h>
#include <utils.h>

static int proto_asterix = -1;


void proto_register_asterix(void)
{
	if (proto_asterix == -1) {

		// Asterix library can't be initialized here, because preferences aren't yet initialized
		//init_xml_asterix("/local/spion/usr/etc/intifada/asterix.xml");

		proto_asterix = proto_register_protocol ("Eurocontrol Asterix Format",        /* name */
				"Asterix",           /* short name */
				"asterix");          /* abbrev */

		proto_register_field_array(
				proto_asterix,
				get_network_tree_structure(),
				get_network_tree_structure_size()
		);


		register_network_subtree_array();
		register_asterix_subtree_array();


		register_preferences(proto_asterix);
	}
}

void proto_reg_handoff_asterix(void)
{
	static int prefs_initialized = FALSE;
	if (!prefs_initialized) {
		/* add heuristic dissector */
		heur_dissector_add("eth", dissect_asterix, proto_asterix);
	}
}

static gboolean dissect_asterix(tvbuff_t *tvb, packet_info *pinfo, proto_tree *tree)
{
	gchar* family=NULL;
	gboolean match;
	mac_tap_t* macline;
	guint num_macline;
	get_mac_adresses(&macline,&num_macline);

	match = match_macaddr(&family,macline,num_macline,tvb);
	if(match==TRUE)
	{
		if (check_col(pinfo->cinfo, COL_PROTOCOL)) {
			col_set_str(pinfo->cinfo, COL_PROTOCOL, "ASTERIX");
		}
		/* Clear out stuff in the info column */
		if (check_col(pinfo->cinfo,COL_INFO)) {
			col_clear(pinfo->cinfo,COL_INFO);
		}

		if (tree) { /* we are being asked for details */
			// decodate asterix here

			proto_tree *network_tree = get_network_subtree(tree,proto_asterix,tvb);
			int offset=update_network_tree(network_tree,tvb);


			guint16 total_size= tvb_get_ntohs(tvb,12);// ssap+dsap+ctl+data

			int asterix_offset = offset + 3;
			int asterix_bytes = total_size-3;//tvb_length_remaining(tvb,asterix_offset)-7;
			//void *void_asterix_stream=tvb_memdup(tvb, asterix_offset,asterix_bytes);
			if(is_debug()==TRUE)printf("asterix size=%d\n",asterix_bytes+asterix_offset);
			void *void_asterix_stream=tvb_memdup(tvb, 0,asterix_bytes+asterix_offset);
			const uint8_t* asterix_stream=(const uint8_t*)void_asterix_stream;

			int *index=get_asterix_subtree_index();
			asterix_decode(family,asterix_stream,asterix_offset,asterix_bytes+asterix_offset,network_tree,tvb,index);
			g_free(family);
		}
	}else{
		return FALSE;
	}
	return TRUE;

}
