
libcheck_datas_utils_src = [
	'check_datas_utils.cxx'
	]

libcheck_datas_utils = library('check_datas_utils', libcheck_datas_utils_src
	,cpp_args : []
	,dependencies : []
	,link_with : libintifada
	,include_directories : [include_base]
	,install : false
	)

# library checks
# 0: name
# 1: link with
# 2: dependencies
# 3: cpp_args
builds = [
	['check_map',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Properties',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Byte_Manipulation',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Type',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Compound_Data_Field',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Fixed_Length_Data',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Extended_Length_Data',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Repetitive_Length_Data',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Record',[libintifada,libxmlintifada,libcheck_datas_utils],[libxml2_dep],['-DINTIFADA_TOP_SRCDIR="@0@"'.format(meson.source_root ())]]
	,['check_Block',[libintifada,libxmlintifada,libcheck_datas_utils],[libxml2_dep],['-DINTIFADA_TOP_SRCDIR="@0@"'.format(meson.source_root ())]]
	,['check_Message',[libintifada,libxmlintifada,libcheck_datas_utils],[libxml2_dep],['-DINTIFADA_TOP_SRCDIR="@0@"'.format(meson.source_root ())]]
	,['check_Size',[libintifada,libxmlintifada,libcheck_datas_utils],[libxml2_dep],['-DINTIFADA_TOP_SRCDIR="@0@"'.format(meson.source_root ())]]
	,['check_Record_Iterator',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Path_Name',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Logger',[libintifada,libxmlintifada,libcheck_datas_utils],[libxml2_dep],[]]
	,['check_Data_Field_Characteristics_List',[libintifada,libcheck_datas_utils],[],[]]
	,['check_Internal_Parser',[libintifada,libcheck_datas_utils],[],[]]
]

foreach b : builds
	test_unit = executable (b[0],b[0]+'.cxx'
	,cpp_args : b[3]
	,dependencies : b[2]
	,include_directories : include_base
	,link_with : b[1]
	)
	
	check_name = 'check ' + b[0]
	
	test(check_name, test_unit)
endforeach

subdir('bug_dti_001')

