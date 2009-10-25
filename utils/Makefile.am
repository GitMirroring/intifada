#
#  Copyright (C) 2009  Stephane Pion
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

bin_PROGRAMS= \
	edasterix
noinst_PROGRAMS= \
	asterix \
	configuration

asterix_SOURCES= Asterix.cxx
asterix_CPPFLAGS= \
	@INTIFADA_XML_CFLAGS@ \
	-DINTIFADA_TOP_SRCDIR="\"@abs_top_srcdir@\"" \
	-I$(top_srcdir) -I$(top_builddir) 
asterix_LDADD=../intifada/libintifada.la ../intifada/libxmlintifada.la

configuration_SOURCES= Configuration.cxx
configuration_CPPFLAGS= \
	@INTIFADA_XML_CFLAGS@ \
	-DINTIFADA_TOP_SRCDIR="\"@abs_top_srcdir@\"" \
	-I$(top_srcdir) -I$(top_builddir) 
configuration_LDADD=../intifada/libintifada.la ../intifada/libxmlintifada.la

edasterix_SOURCES= \
	EDasterix.cxx \
	Message_Database.cxx

edasterix_CPPFLAGS= \
	@INTIFADA_XML_CFLAGS@ \
	-DINTIFADA_TOP_SRCDIR="\"@abs_top_srcdir@\"" \
	-I$(top_srcdir) -I$(top_builddir)
 edasterix_LDFLAGS=-static
edasterix_LDADD=../intifada/libintifada.la  ../intifada/libxmlintifada.la

dist_noinst_HEADERS=\
	Message_Database.hxx \
	Configuration.hxx
