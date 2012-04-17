#
#  Copyright (C) 2012  Stephane Pion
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

PROGRAM_LIST= \
	check_dti_bug

check_PROGRAMS=$(PROGRAM_LIST)

if SYNC_CHECK_BUILD
noinst_PROGRAMS=$(PROGRAM_LIST)
endif

TESTS=$(PROGRAM_LIST)


check_dti_bug_SOURCES=check_dti_bug_001.cxx
check_dti_bug_CPPFLAGS=$(AM_CPPFLAGS) -DINTIFADA_TOP_SRCDIR="\"$(top_srcdir)\"" @INTIFADA_XML_CFLAGS@
check_dti_bug_LDADD=$(top_builddir)/intifada/libintifada.la $(top_builddir)/intifada/libxmlintifada.la

dist_noinst_HEADERS=

AM_CPPFLAGS=-I$(top_srcdir) -I$(top_builddir)/intifada
