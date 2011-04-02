#
#  Copyright (C) 2009, 2010, 2011  Stephane Pion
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

SUBDIRS=imc wireshark

noinst_PROGRAMS= \
	asterix \
	configuration \
	icchecker

asterix_SOURCES= Asterix.cxx
asterix_LDADD= \
        $(abs_top_builddir)/intifada/libintifada.la \
        $(abs_top_builddir)/intifada/libxmlintifada.la

configuration_SOURCES= Configuration.cxx
configuration_LDADD= \
        $(abs_top_builddir)/intifada/libintifada.la \
        $(abs_top_builddir)/intifada/libxmlintifada.la

icchecker_SOURCES= \
	icchecker.c
icchecker_CPPFLAGS= \
	@INTIFADA_XML_CFLAGS@ \
	-DINTIFADA_DTD_FILE="\"${abs_top_srcdir}/asterix.dtd\"" \
	-DINTIFADA_XML_FILE="\"${abs_top_srcdir}/asterix.xml\"" \
	-I$(top_srcdir) -I$(top_builddir)/intifada
icchecker_LDADD= \
	$(abs_top_builddir)/intifada/libcintifada.la \
	$(abs_top_builddir)/intifada/libintifada.la \
	$(abs_top_builddir)/intifada/libxmlintifada.la

dist_noinst_HEADERS=\
	Configuration.hxx

AM_CPPFLAGS= \
	@INTIFADA_XML_CFLAGS@ \
	-DINTIFADA_TOP_SRCDIR="\"${abs_top_srcdir}\"" \
	-I$(top_srcdir) -I$(top_builddir)/intifada
