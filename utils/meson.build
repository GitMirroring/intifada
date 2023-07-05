
executable ('asterix','Asterix.cxx'
	,include_directories : [include_base]
	,cpp_args: ['-DINTIFADA_TOP_SRCDIR="@0@"'.format(meson.source_root ())]
	,link_with: [libxmlintifada,libintifada]
	,dependencies: libxml2_dep
	,install: false
)

executable ('configuration','Configuration.cxx'
	,include_directories : [include_base]
	,cpp_args: ['-DINTIFADA_TOP_SRCDIR="@0@"'.format(meson.source_root ())]
	,link_with: [libxmlintifada,libintifada]
	,dependencies: libxml2_dep
	,install: false
)

executable ('icchecker','icchecker.c'
	,include_directories : [include_base]
	,c_args : ['-DINTIFADA_DTD_FILE="@0@/share/intifada/dtd/asterix.dtd"'.format(meson.source_root ()),'-DINTIFADA_XML_FILE="@0@/etc/intifada/asterix.xml"'.format(meson.source_root ())]
	,link_with: [libcintifada,libintifada]
	,install: false
)

subdir('imc')
# subdir('wireshark')
