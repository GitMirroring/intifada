# library checks

asterix_plugin_sources = [
	'dissect_mac_asterix.c'
	,'dissect_udp_asterix.c'
	,'intifada_wrapper.cxx'
	,'packet-asterix.c'
	,'Dump_Iterator.cxx'
	,'Dump_Item_Iterator.cxx'
	,'tree.c'
	,'prefs.c'
	,'register_dissector.c'
	,'utils.cxx'
	,'plugin.c'
]

# build asterix module for wireshark
asterix_plugin = shared_module ('wasterix',asterix_plugin_sources
	,include_directories : include_base
	,link_with: [libintifada,libxmlintifada,libcheck_datas_utils]
	,dependencies: [wireshark_deps,libxml2_dep]
	,install: true
	,install_dir : wireshark_deps.get_pkgconfig_variable('plugindir')
)
