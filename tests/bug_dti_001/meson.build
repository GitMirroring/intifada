

bug_dti = executable('check_dti_bug','check_dti_bug_001.cxx'
	,cpp_args : ['-DINTIFADA_TOP_SRCDIR="@0@"'.format(meson.source_root ())]
	,dependencies : [libxml2_dep]
	,include_directories : include_base
	,link_with : [libintifada,libxmlintifada]
)
	
test('check DTI bug', bug_dti)
