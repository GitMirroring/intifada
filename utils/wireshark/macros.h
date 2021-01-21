#ifndef INTIFADA_MACROS_H
# define INTIFADA_MACROS_H 1

# include <epan/uat.h>

# define INTIFADA_UAT_FLD_VS(basename,field_name,fdesc,enum,desc) UAT_FLD_VS(basename,field_name,fdesc,enum,desc)
// # define INTIFADA_UAT_FLD_VS(basename,field_name,fdesc,enum,desc) UAT_FLD_VS(basename,field_name,enum,desc)

# define INTIFADA_UAT_FLD_CSTRING_ISPRINT(basename,field_name,fdesc,desc) UAT_FLD_CSTRING_ISPRINT(basename,field_name,fdesc,desc)
// # define INTIFADA_UAT_FLD_CSTRING_ISPRINT(basename,field_name,fdesc,desc) UAT_FLD_CSTRING_ISPRINT(basename,field_name,desc)


# if 1
uat_t* intifada_uat_new(const char* name,
		size_t size,
		const char* filename,
		gboolean from_profile,
		void** data_ptr,
		guint* num_items,
		int category,
		const char* help,
		uat_copy_cb_t copy_cb,
		uat_update_cb_t update_cb,
		uat_free_cb_t free_cb,
		uat_post_update_cb_t post_update_cb,
		uat_reset_cb_t reset_cb,
		uat_field_t* flds_array)
{
	return uat_new(name,size,filename,from_profile,data_ptr,num_items,category,help,copy_cb,update_cb,free_cb,post_update_cb,reset_cb,flds_array);
}
# else
	uat_t* intifada_uat_new(const char* name,
			size_t size,
			const char* filename,
			gboolean from_profile,
			void** data_ptr,
			guint* num_items,
			const char* category,
			const char* help,
			uat_copy_cb_t copy_cb,
			uat_update_cb_t update_cb,
			uat_free_cb_t free_cb,
			void* post_update_cb,
			uat_field_t* flds_array)
	{
		return uat_new(name,size,filename,from_profile,data_ptr,num_items,category,help,copy_cb,update_cb,free_cb,flds_array);
	}
# endif
#endif /* INTIFADA_MACROS_H */
