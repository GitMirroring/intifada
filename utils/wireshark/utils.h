#ifndef ASTERIX_UTILS_H
# define ASTERIX_UTILS_H

# ifdef HAVE_CONFIG_H
#  include <wireshark/config.h>
# endif

# ifdef __cplusplus
extern "C" {
# endif

# include <epan/tvbuff.h>
# include <prefs.h>
    extern gboolean match_macaddr(gchar** family,mac_tap_t* macline,guint num_macline,tvbuff_t *tvb);

#ifdef __cplusplus
}
#endif

#endif /* ASTERIX_UTILS_H */
