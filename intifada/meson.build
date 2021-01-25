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

intifada_include_headers = [
	'Byte_Manipulation.hxx'
	,'Data_Field_Characteristics.hxx'
	,'Stream.hxx'
	,'Data_Field_Characteristics_List.hxx'
	,'Path_Name.hxx'
	,'Logger.hxx'
	,'Map.hxx'
	,'Properties.hxx'
	,'Byte_Manipulation.ixx'
	,'Data_Field_Characteristics.ixx'
	,'Stream.ixx'
	,'Stream.txx'
	,'Condition.hxx'
	,'Condition_List.hxx'
	,'Data.hxx'
	,'Data_Field.hxx'
	,'Fixed_Length_Data_Field.hxx'
	,'Extended_Length_Data_Field.hxx'
	,'Repetitive_Length_Data_Field.hxx'
	,'Field_Specification_Data.hxx'
	,'Field_Specification_Functor.hxx'
	,'Field_Specification_Manipulation.hxx'
	,'Data_Field.txx'
	,'Record.hxx'
	,'Record_Cast.hxx'
	,'Block.hxx'
	,'Message.hxx'
	,'Record_Repository.hxx'
	,'Record_Iterator.hxx'
	,'Record_Iterator_List.hxx'
	,'Record_Iterator_List.txx'
	,'Record_Iterator_T.txx'
	,'Exception.hxx'
	,'Configuration_Reader.hxx'
	,'Path_Configuration.hxx'
	,'Configuration_Internal_Parser.hxx'
	,'Configuration_Internal_Reader.hxx'
	,'Configuration_XML_Reader.hxx'
	,'User_Application_Profile.hxx'
	,'Structure_Functor.hxx'
	,'Explicit_Stream.hxx'
	,'FL_Converter.hxx'
	,'Octal_Converter.hxx'
	,'Type.hxx'
	,'Type.ixx'
	,'Type.txx'
	,'Unit_Converter.hxx'
	,'Integer_T.hxx'
	,'Integer_T.cxx'
	,'Unsigned_Integer_T.hxx'
	,'Unsigned_Integer_T.cxx'
	,'Signed_Integer_T.hxx'
	,'Signed_Integer_T.cxx'
	,'Integer.hxx'
	,'String_Type.hxx'
	,'Type_Repository.hxx'
	,'Unit_Converter_Repository.hxx'
	,'Dynamic_Loader.hxx'
	,'Stream.txx'
	,'Type_Repository.txx'
	,'Unit_Converter_Repository.txx'
	,'cintifada.h'
	,'inttypes.h'
	,'build_configuration.h'
	,'Dump_Item_Iterator.hxx'
	,'Dump_Iterator.hxx'
]

install_headers(intifada_include_headers, subdir : 'intifada')

	