#ifndef INTIFADA_WRAPPER_H
# define INTIFADA_WRAPPER_H

# ifdef HAVE_CONFIG_H
#  include <wireshark/config.h>
# endif

# include <inttypes.h>
# include <epan/value_string.h>
# include <epan/proto.h>

# ifdef __cplusplus
extern "C" {
# endif



#define SIZE_ERROR -1
#define UNKNOW_ERROR -2
#define FILE_ERROR -3

    extern void get_factory_description(const char **desc);

    extern int init_xml_asterix(const char* desc);

    extern void asterix_families_update(value_string** asterix_families);

    extern int asterix_decode(const char*f,const uint8_t *s, size_t o, size_t m,proto_tree *network_tree,const tvbuff_t *tvb,int *idx);

#ifdef __cplusplus
}
#endif


#endif /* INTIFADA_WRAPPER_H */
