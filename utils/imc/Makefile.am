#
#  Copyright (C) 2009, 2010  Stephane Pion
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

PCAP_CFLAGS=@PCAP_CFLAGS@
PCAP_LIBS=@PCAP_LIBS@


bin_PROGRAMS= \
	imc

imc_SOURCES= \
	Check_Item_Iterator.cxx \
	Check_Iterator.cxx \
	Check_Operation.cxx \
	Dump_Item_Iterator.cxx \
	Dump_Iterator.cxx \
	Dump_Operation.cxx \
	Operation.cxx \
	Options.cxx \
	imc.cxx \
	Source_Reader.cxx \
	Pure_Asterix_Source.cxx \
	Standalone_PCAP_Asterix_Source.cxx \
	Message_Database_Source.cxx

if INTIFADA_HAVE_PCAP
imc_SOURCES+=PCAP_Asterix_Source.cxx
endif

dist_noinst_HEADERS= \
        Check_Item_Iterator.hxx \
		Check_Iterator.hxx \
        Check_Operation.hxx \
        Dump_Item_Iterator.hxx \
        Dump_Iterator.hxx \
        Dump_Operation.hxx \
        Operation.hxx \
        Options.hxx \
        imc.hxx \
        Source_Reader.hxx \
        Pure_Asterix_Source.hxx \
        Standalone_PCAP_Asterix_Source.hxx \
        Message_Database_Source.hxx

if INTIFADA_HAVE_PCAP
dist_noinst_HEADERS+=PCAP_Asterix_Source.hxx
endif

AM_CPPFLAGS= \
	@INTIFADA_XML_CFLAGS@ \
	-DINTIFADA_TOP_SRCDIR="\"${abs_top_srcdir}\"" \
	-I$(top_srcdir) -I$(top_builddir)/intifada \
	-I$(top_srcdir)/utils/imc \
	$(PCAP_CFLAGS)

AM_LDFLAGS= \
	${abs_top_builddir}/intifada/libintifada.la \
	${abs_top_builddir}/intifada/libxmlintifada.la \
	$(PCAP_LIBS)

EXTRA_DIST=Message_Database.dbt
