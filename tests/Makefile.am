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

noinst_LTLIBRARIES=libcheck_datas_utils.la

libcheck_datas_utils_la_SOURCES= check_datas_utils.cxx
libcheck_datas_utils_la_CPPFLAGS=-I$(top_srcdir)
libcheck_datas_utils_la_LDFLAGS= -static

PROGRAM_LIST= \
	check_map \
	check_Properties \
	check_Byte_Manipulation \
	check_Type \
	check_Compound_Data_Field \
	check_Fixed_Length_Data \
	check_Extended_Length_Data \
	check_Repetitive_Length_Data \
	check_Record \
	check_Block \
	check_Message \
	check_Record_Iterator \
	check_Path_Name \
	check_Logger \
	check_Data_Field_Characteristics_List

#	
#	check_Explicit_Length_Data

check_PROGRAMS=$(PROGRAM_LIST)

if SYNC_CHECK_BUILD
noinst_PROGRAMS=$(PROGRAM_LIST)
endif

TESTS=$(PROGRAM_LIST)

LIBS_LDADD=$(top_builddir)/intifada/libintifada.la libcheck_datas_utils.la

LIBS_XMLLDADD=$(top_builddir)/intifada/libintifada.la $(top_builddir)/intifada/libxmlintifada.la libcheck_datas_utils.la

check_map_SOURCES=check_map.cxx
check_map_CXXFLAGS=-std=c++0x

check_Properties_SOURCES=check_Properties.cxx
check_Properties_CPPFLAGS=-I$(top_srcdir)
check_Properties_LDADD=$(LIBS_LDADD)

check_Compound_Data_Field_SOURCES=check_Compound_Data_Field.cxx
check_Compound_Data_Field_CPPFLAGS=-I$(top_srcdir)
check_Compound_Data_Field_LDADD=$(LIBS_LDADD)

check_Fixed_Length_Data_SOURCES=check_Fixed_Length_Data.cxx
check_Fixed_Length_Data_CPPFLAGS=-I$(top_srcdir)
check_Fixed_Length_Data_LDADD=$(LIBS_LDADD)

check_Extended_Length_Data_SOURCES=check_Extended_Length_Data.cxx
check_Extended_Length_Data_CPPFLAGS=-I$(top_srcdir)
check_Extended_Length_Data_LDADD=$(LIBS_LDADD)

#check_Explicit_Length_Data_SOURCES=check_Explicit_Length_Data.cxx
#check_Explicit_Length_Data_CPPFLAGS=-I$(top_srcdir)
#check_Explicit_Length_Data_LDADD=$(LIBS_LDADD)

check_Repetitive_Length_Data_SOURCES=check_Repetitive_Length_Data.cxx
check_Repetitive_Length_Data_CPPFLAGS=-I$(top_srcdir)
check_Repetitive_Length_Data_LDADD=$(LIBS_LDADD)

check_Byte_Manipulation_SOURCES= check_Byte_Manipulation.cxx
check_Byte_Manipulation_CPPFLAGS=-I$(top_srcdir)
check_Byte_Manipulation_LDADD=$(LIBS_LDADD)

check_Type_SOURCES= check_Type.cxx
check_Type_CPPFLAGS=-I$(top_srcdir)
check_Type_LDADD=$(LIBS_LDADD)

check_Record_SOURCES= check_Record.cxx
check_Record_CPPFLAGS=-I$(top_srcdir) -DINTIFADA_TOP_SRCDIR="\"$(top_srcdir)\"" @INTIFADA_XML_CFLAGS@
check_Record_LDADD=$(LIBS_XMLLDADD)

check_Block_SOURCES= check_Block.cxx
check_Block_CPPFLAGS=-I$(top_srcdir) -DINTIFADA_TOP_SRCDIR="\"$(top_srcdir)\"" @INTIFADA_XML_CFLAGS@
check_Block_LDADD=$(LIBS_XMLLDADD)

check_Message_SOURCES= check_Message.cxx
check_Message_CPPFLAGS=-I$(top_srcdir) -DINTIFADA_TOP_SRCDIR="\"$(top_srcdir)\"" @INTIFADA_XML_CFLAGS@
check_Message_LDADD=$(LIBS_XMLLDADD)

check_Record_Iterator_SOURCES= check_Record_Iterator.cxx
check_Record_Iterator_CPPFLAGS=-I$(top_srcdir)
check_Record_Iterator_LDADD=$(LIBS_LDADD)

check_Path_Name_SOURCES= check_Path_Name.cxx
check_Path_Name_CPPFLAGS=-I$(top_srcdir)
check_Path_Name_LDADD=$(LIBS_LDADD)

check_Logger_SOURCES= check_Logger.cxx
check_Logger_CPPFLAGS=-I$(top_srcdir)
check_Logger_LDADD=$(LIBS_XMLLDADD)

check_Data_Field_Characteristics_List_SOURCES= check_Data_Field_Characteristics_List.cxx
check_Data_Field_Characteristics_List_CPPFLAGS=-I$(top_srcdir)
check_Data_Field_Characteristics_List_LDADD=$(LIBS_LDADD)

dist_noinst_HEADERS=check_datas_utils.hxx

EXTRA_DIST=check_Explicit_Length_Data.cxx
