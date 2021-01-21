
imc_sources = [
	'Check_Item_Iterator.cxx'
	,'Check_Iterator.cxx'
	,'Check_Operation.cxx'
	,'Dump_Operation.cxx'
	,'Operation.cxx'
	,'Options.cxx'
	,'imc.cxx'
	,'Source_Reader.cxx'
	,'Pure_Asterix_Source.cxx'
	,'PCAP_Asterix_Source.cxx'
	,'Message_Database_Source.cxx'
]

imc_cpp_args=['-DINTIFADA_TOP_SRCDIR="@0@"'.format(meson.source_root ())]

if pcap_dep.found()
	imc_cpp_args += '-DINTIFADA_HAVE_PCAP'
endif

executable ('imc',imc_sources
	,include_directories : [include_base]
	,cpp_args: imc_cpp_args
	,link_with: [libxmlintifada,libintifada]
	,dependencies: [libxml2_dep,pcap_dep]
	,install: true
)


