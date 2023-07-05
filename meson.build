project (
	'intifada',
	['cpp','c'],
	default_options : ['cpp_std=c++11','default_library=both']
	,version : '1.2.0'
)

cxx = meson.get_compiler ('cpp')
c = meson.get_compiler ('c')

datadir = join_paths(get_option('prefix'), get_option ('datadir'),'intifada')
dtddir = join_paths(get_option('prefix'), get_option ('datadir'),'intifada','dtd')
sysconfdir = join_paths(get_option('prefix'), get_option ('sysconfdir'),'intifada')

pcap_dep = dependency('pcap', version : '>=0.8',required: false)
libxml2_dep = dependency ('libxml-2.0',required : true)

include_base = include_directories ('.')

subdir('intifada')
subdir('tests')
subdir('utils')
subdir('etc/intifada')
subdir('share/intifada/dtd')

pkg = import('pkgconfig')
pkg.generate (
	libintifada
	,description : 'ASTERIX encoding/decoding library'
	,name : 'intifada'
	,filebase : 'intifada'
	,version : meson.project_version ()
	,requires : []
)

pkg.generate (
	libxmlintifada
	,description : 'ASTERIX encoding/decoding library (with xml description)'
	,name : 'xmlintifada'
	,filebase : 'xmlintifada'
	,version : meson.project_version ()
	,requires : [libxml2_dep,libintifada]
)

