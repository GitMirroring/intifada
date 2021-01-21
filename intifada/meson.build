# intifada lib

intifada_src = [
	'Byte_Manipulation.cxx'
	,'Data_Field_Characteristics.cxx'
	,'Data_Field_Characteristics_List.cxx'
	,'Stream.cxx'
	,'Path_Name.cxx'
	,'Logger.cxx'
	,'Map.cxx'
	,'Properties.cxx'
	,'Condition.cxx'
	,'Condition_List.cxx'
	,'Data.cxx'
	,'Data_Field.cxx'
	,'Fixed_Length_Data_Field.cxx'
	,'Extended_Length_Data_Field.cxx'
	,'Repetitive_Length_Data_Field.cxx'
	,'Field_Specification_Data.cxx'
	,'Field_Specification_Functor.cxx'
	,'Field_Specification_Manipulation.cxx'
	,'Record.cxx'
	,'Record_Cast.cxx'
	,'Block.cxx'
	,'Message.cxx'
	,'Record_Repository.cxx'
	,'Record_Iterator.cxx'
	,'Record_Iterator_List.cxx'
	,'Exception.cxx'
	,'Configuration_Reader.cxx'
	,'Path_Configuration.cxx'
	,'Configuration_Internal_Parser.cxx'
	,'Configuration_Internal_Reader.cxx'
	,'User_Application_Profile.cxx'
	,'Structure_Functor.cxx'
	,'Explicit_Stream.cxx'
	,'Type.cxx'
	,'Unit_Converter.cxx'
	,'FL_Converter.cxx'
	,'Octal_Converter.cxx'
	,'Integer.cxx'
	,'String_Type.cxx'
	,'Type_Repository.cxx'
	,'Unit_Converter_Repository.cxx'
	,'Dynamic_Loader.cxx'
	,'Dump_Item_Iterator.cxx'
	,'Dump_Iterator.cxx'
]


#libbaf_dependencies = [boost_dep,glibmm_deps,giomm_deps,xml2_deps,ssl_deps,ltdl_deps]

# We use libtool-version numbers because it's easier to understand.
# Before making a release, the libruntime_so_*
# numbers should be modified. The components are of the form C:R:A.
# a) If binary compatibility has been broken (eg removed or changed interfaces)
#    change to C+1:0:0.
# b) If interfaces have been changed or added, but binary compatibility has
#    been preserved, change to C+1:0:A+1
# c) If the interface is the same as the previous version, change to C:R+1:A
libruntime_lt_c=1
libruntime_lt_r=0
libruntime_lt_a=0

libruntime_so_version = '@0@.@1@.@2@'.format((libruntime_lt_c - libruntime_lt_a),
                                              libruntime_lt_a,
                                              libruntime_lt_r)

libintifada = library('intifada', intifada_src
	,cpp_args : ['-DDATADIR="@0@"'.format(datadir),'-DSYSCONFDIR="@0@"'.format(sysconfdir)]
	,dependencies : []
	,include_directories : [include_base]
	,version : libruntime_so_version
	,install : true
	)

xmlintifada_src= [
    'Configuration_XML_Reader.cxx'
	]
libruntime_lt_c=1
libruntime_lt_r=0
libruntime_lt_a=0

libruntime_so_version = '@0@.@1@.@2@'.format((libruntime_lt_c - libruntime_lt_a),
                                              libruntime_lt_a,
                                              libruntime_lt_r)

libxmlintifada = library('xmlintifada', xmlintifada_src
	,cpp_args : []
	,link_with : libintifada
	,dependencies : [libxml2_dep]
	,include_directories : [include_base]
	,version : libruntime_so_version
	,install : true
	)

cintifada_src = [
	'cintifada.cxx'
	]
libruntime_lt_c=1
libruntime_lt_r=0
libruntime_lt_a=0

libruntime_so_version = '@0@.@1@.@2@'.format((libruntime_lt_c - libruntime_lt_a),
                                              libruntime_lt_a,
                                              libruntime_lt_r)

libcintifada = library('cintifada', cintifada_src
	,cpp_args : []
	,link_with : [libxmlintifada,libintifada]
	,dependencies : [libxml2_dep]
	,include_directories : [include_base]
	,version : libruntime_so_version
	,install : true
	)
	
	