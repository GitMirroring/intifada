#
#  Copyright (C) 2011  Stephane Pion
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

INCLUDES = -I$(top_srcdir) -I$(includedir)

# the name of the plugin
PLUGIN_NAME = asterix

DISSECTOR_SRC = \
	dissect_mac_asterix.c \
	dissect_udp_asterix.c \
	intifada_wrapper.cxx \
	packet-asterix.c \
	Dump_Iterator.cxx \
	Dump_Item_Iterator.cxx \
	tree.c \
	prefs.c \
	register_dissector.c \
	utils.cxx

# corresponding headers
DISSECTOR_INCLUDES = \
	asterix_parameters_type.h \
	dissect_mac_asterix.h \
	dissect_udp_asterix.h \
	intifada_wrapper.h \
	packet-asterix.h \
	Dump_Iterator.hxx \
	Dump_Item_Iterator.hxx \
	tree.h \
	prefs.h \
	register_dissector.h \
	utils.h

DISSECTOR_SUPPORT_SRC =	

plugindir=$(WIRESHARK_PLUGINS)
if INTIFADA_HAVE_WIRESHARK
plugin_LTLIBRARIES = asterix.la
endif

asterix_la_SOURCES = \
	plugin.c \
	moduleinfo.h \
	$(DISSECTOR_SRC) \
	$(DISSECTOR_SUPPORT_SRC) \
	$(DISSECTOR_INCLUDES)

asterix_la_CFLAGS=$(WIRESHARK_PLUGIN_CFLAGS)
asterix_la_CPPFLAGS = $(WIRESHARK_CPPFLAGS) -DHAVE_CONFIG_H $(INTIFADA_GMODULE_CFLAGS) -I$(INTIFADA_INCLUDEPREDIR) ${INTIFADA_GMODULE_CFLAGS} \
	-I$(INTIFADA_PLATFORM_INCLUDEPREDIR) @INTIFADA_XML_CFLAGS@
asterix_la_LDFLAGS = -module -avoid-version
asterix_la_LIBADD = $(abs_top_builddir)/intifada/libintifada.la $(abs_top_builddir)/intifada/libxmlintifada.la -lwireshark ${INTIFADA_GMODULE_LIBS}
## asterix_la_LIBADD = @PLUGIN_LIBS@ $(abs_top_builddir)/intifada/libintifada.la $(abs_top_builddir)/intifada/libxmlintifada.la

# Force libtool to create a module
# LIBS =

# Regenerate build-configuration.h with config.status whenever config.status changes.
macros.h: stamp-macros

stamp-macros: $(top_builddir)/config.status
	cd $(top_builddir) \
		&& CONFIG_FILES= CONFIG_HEADERS= CONFIG_OTHER=utils/wireshark/macros.h \
		$(SHELL) ./config.status
	echo timestamp > $@

DISTCLEANFILES=\
	macros.h \
	stamp-macros
