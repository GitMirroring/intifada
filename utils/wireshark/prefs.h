#ifndef ASTERIX_PREFS_H
# define ASTERIX_PREFS_H

# ifdef HAVE_CONFIG_H
#  include <wireshark/config.h>
# endif


# ifdef __cplusplus
extern "C" {
# endif

# include <epan/prefs.h>
# include <epan/value_string.h>
# include <epan/uat.h>

typedef struct {
	guint family;
	char* macaddr;
	guint enabled;
} mac_tap_t;

extern void register_preferences(int proto);

extern value_string* get_asterix_families();

extern void get_mac_adresses(mac_tap_t** macline,guint* num_macline);

extern gboolean is_dump_all();

extern gboolean is_debug();

extern void uat_destroy(uat_t* uat);

#ifdef __cplusplus
}
#endif


#endif /* ASTERIX_PREFS_H */
