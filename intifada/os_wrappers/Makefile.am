#
#  Copyright (C) 2009  Stéphane Pion
#  This file is part of Intifada.
#
#   Intifada is free software: you can redistribute it and/or modify
#   it under the terms of the GNU General Public License as published by
#   the Free Software Foundation, either version 3 of the License, or
#   (at your option) any later version.
#
#   Intifada is distributed in the hope that it will be useful,
#   but WITHOUT ANY WARRANTY; without even the implied warranty of
#   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
#   GNU General Public License for more details.
#
#   You should have received a copy of the GNU General Public License
#   along with Intifada.  If not, see <http://www.gnu.org/licenses/>.
#

# Regenerate inttypes.h with config.status whenever config.status changes.
inttypes.h: stamp-inttypes

stamp-inttypes: $(top_builddir)/config.status
	cd $(top_builddir) \
		&& CONFIG_FILES= CONFIG_HEADERS= CONFIG_OTHER=intifada/os_wrappers/inttypes.h \
		$(SHELL) ./config.status intifada/os_wrappers/inttypes.h
	echo timestamp > $@

# Regenerate map.hxx with config.status whenever config.status changes.
map.hxx: stamp-map

stamp-map: $(top_builddir)/config.status
	cd $(top_builddir) \
		&& CONFIG_FILES= CONFIG_HEADERS= CONFIG_OTHER=intifada/os_wrappers/map.hxx \
		$(SHELL) ./config.status intifada/os_wrappers/map.hxx
	echo timestamp > $@

# Regenerate build-configuration.h with config.status whenever config.status changes.
build_configuration.h: stamp-build-configuration

stamp-build-configuration: $(top_builddir)/config.status
	cd $(top_builddir) \
		&& CONFIG_FILES= CONFIG_HEADERS= CONFIG_OTHER=intifada/os_wrappers/build_configuration.h \
		$(SHELL) ./config.status intifada/os_wrappers/build_configuration.h
	echo timestamp > $@

intifada_platform_os_wrappers_includedir=@INTIFADA_PLATFORM_INCLUDEDIR@/os_wrappers

nodist_intifada_platform_os_wrappers_include_HEADERS = \
	build_configuration.h \
	inttypes.h \
	map.hxx

DISTCLEANFILES=\
	build_configuration.h \
	intifada-config.h \
	inttypes.h \
	map.hxx \
	stamp-build-configuration \
	stamp-inttypes \
	stamp-map
	
