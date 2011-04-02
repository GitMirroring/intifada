#include <utils.h>
#include <vector>
#include <string>
#include <sstream>

gboolean match_macaddr(gchar ** f,mac_tap_t* macline,guint num_macline,tvbuff_t *tvb)
{
  typedef std::vector<int> tab_int_type;
	
  tab_int_type tvbmac;

  for(int i=0;i<6;++i)
    {
      tvbmac.push_back(tvb_get_guint8(tvb,i));
    }
  gboolean match=FALSE;
  //tab_int_type mac;
  for(guint i=0;i<num_macline;++i)
    {
      mac_tap_t& l = macline[i];
      if(l.enabled==0)
	{
	  std::string smac=l.macaddr;
	  std::string::size_type spos=0;
	  tab_int_type mac;
	  for(int p = 0;p<6;++p)
	    {
	      std::string::size_type sep=smac.find_first_of(':',spos);
	      std::string::size_type size=sep;
	      if(size!=std::string::npos){
		size-=spos;
	      }

	      std::istringstream is(smac.substr(spos,size));
	      int part;
	      is >> std::hex >> part;
	      mac.push_back(part);

	      spos=sep+1;

	    }
	  if(mac==tvbmac)
	    {
	      match=TRUE;
	      std::string family=match_strval(l.family,get_asterix_families());
	      *f=g_strdup(family.c_str());
	      break;
	    }
	}
    }
  return match;
		
}
