#
#  Copyright (C) 2009, 2011  Stephane Pion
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

#SUBDIRS= os_wrappers boolean_interpreter .
SUBDIRS= os_wrappers .

intifada_includedir=@INTIFADA_INCLUDEDIR@
intifada_libdir=@INTIFADA_LIBDIR@

intifada_lib_LTLIBRARIES= \
	libintifada.la \
	libxmlintifada.la \
	libcintifada.la

libintifada_la_CPPFLAGS=-I$(top_srcdir) -I$(top_builddir) \
						-DDATADIR=\"@INTIFADA_DATADIR@\" -DSYSCONFDIR=\"@INTIFADA_SYSCONFDIR@\"
#libintifada_la_LIBADD=$(LIBLTDL) $(top_builddir)/intifada/boolean_interpreter/libboolean_interpreter.la
libintifada_la_LIBADD=$(LIBLTDL)

libxmlintifada_la_CPPFLAGS= \
	@INTIFADA_XML_CFLAGS@ -I$(top_srcdir) -I$(top_builddir) \
	-DDTDDIR=\"@INTIFADA_DTDDIR@\"
libxmlintifada_la_LIBADD=@INTIFADA_XML_LIBS@ libintifada.la

libcintifada_la_CPPFLAGS= \
	-I$(top_srcdir) -I$(top_builddir) \
	-DDATADIR=\"@INTIFADA_DATADIR@\" -DSYSCONFDIR=\"@INTIFADA_SYSCONFDIR@\" \
	@INTIFADA_XML_CFLAGS@ -DDTDDIR=\"@INTIFADA_DTDDIR@\"
libcintifada_la_LIBADD=@INTIFADA_XML_LIBS@ libxmlintifada.la


## builtintypes_la_CPPFLAGS=-I$(top_srcdir) -I$(top_builddir)
## builtintypes_la_LDFLAGS=-module -avoid-version

basic_manipulation_SOURCES= \
	Byte_Manipulation.cxx \
	Data_Field_Characteristics.cxx \
	Data_Field_Characteristics_List.cxx \
	Stream.cxx \
	Path_Name.cxx \
	Logger.cxx \
	Map.cxx \
	Properties.cxx

basic_manipulation_INCLUDES= \
	Byte_Manipulation.hxx \
	Data_Field_Characteristics.hxx \
	Stream.hxx \
	Data_Field_Characteristics_List.hxx \
	Path_Name.hxx \
	Logger.hxx \
	Map.hxx \
	Properties.hxx

basic_manipulation_INLINES= \
	Byte_Manipulation.ixx \
	Data_Field_Characteristics.ixx \
	Stream.ixx

basic_manipulation_TEMPLATES= \
	Stream.txx

data_fields_SOURCES= \
	Condition.cxx \
	Condition_List.cxx \
	Data.cxx \
	Data_Field.cxx \
	Fixed_Length_Data_Field.cxx \
	Extended_Length_Data_Field.cxx \
	Repetitive_Length_Data_Field.cxx \
	Field_Specification_Data.cxx \
	Field_Specification_Functor.cxx \
	Field_Specification_Manipulation.cxx

data_fields_INCLUDES= \
	Condition.hxx \
	Condition_List.hxx \
	Data.hxx \
	Data_Field.hxx \
	Fixed_Length_Data_Field.hxx \
	Extended_Length_Data_Field.hxx \
	Repetitive_Length_Data_Field.hxx \
	Field_Specification_Data.hxx \
	Field_Specification_Functor.hxx \
	Field_Specification_Manipulation.hxx

data_fields_TEMPLATES= \
	Data_Field.txx

message_SOURCES= \
	Record.cxx \
	Record_Cast.cxx \
	Block.cxx \
	Message.cxx \
	Record_Repository.cxx \
	Record_Iterator.cxx \
	Record_Iterator_List.cxx

message_TEMPLATES= \
	Record_Iterator_List.txx \
	Record_Iterator_T.txx

message_INCLUDES= \
	Record.hxx \
	Record_Cast.hxx \
	Block.hxx \
	Message.hxx \
	Record_Repository.hxx \
	Record_Iterator.hxx \
	Record_Iterator_List.hxx

exceptions_SOURCES= \
	Exception.cxx

exception_INCLUDES= \
	Exception.hxx

libintifada_la_SOURCES= \
	$(basic_manipulation_SOURCES) \
	$(data_fields_SOURCES) \
	$(message_SOURCES) \
	$(exceptions_SOURCES) \
	Configuration_Reader.cxx \
	Path_Configuration.cxx \
	Configuration_Internal_Parser.cxx \
	Configuration_Internal_Reader.cxx \
	User_Application_Profile.cxx \
	Structure_Functor.cxx \
	Explicit_Stream.cxx \
	Type.cxx \
	Unit_Converter.cxx \
	FL_Converter.cxx \
	Octal_Converter.cxx \
	Integer.cxx \
	String_Type.cxx \
	Type_Repository.cxx \
	Unit_Converter_Repository.cxx \
	Dynamic_Loader.cxx \
	Dump_Item_Iterator.cxx \
	Dump_Iterator.cxx

libxmlintifada_la_SOURCES= \
    Configuration_XML_Reader.cxx

templates_SOURCES = \
	Stream.txx \
	Type_Repository.txx \
	Unit_Converter_Repository.txx

inline_SOURCES =

libcintifada_la_SOURCES = \
	cintifada.cxx
	
intifada_include_HEADERS = \
	$(basic_manipulation_INCLUDES) \
	$(basic_manipulation_INLINES) \
	$(basic_manipulation_TEMPLATES) \
	$(data_fields_INCLUDES) \
	$(data_fields_TEMPLATES) \
	$(message_INCLUDES) \
	$(message_TEMPLATES) \
	$(exception_INCLUDES) \
	Configuration_Reader.hxx \
	Path_Configuration.hxx \
	Configuration_Internal_Parser.hxx \
	Configuration_Internal_Reader.hxx \
	Configuration_XML_Reader.hxx \
	User_Application_Profile.hxx \
	Structure_Functor.hxx \
	Explicit_Stream.hxx \
	FL_Converter.hxx \
	Octal_Converter.hxx \
	Type.hxx \
	Type.ixx \
	Type.txx \
	Unit_Converter.hxx \
	Integer_T.hxx \
	Integer_T.cxx \
	Unsigned_Integer_T.hxx \
	Unsigned_Integer_T.cxx \
	Signed_Integer_T.hxx \
	Signed_Integer_T.cxx \
	Integer.hxx \
	String_Type.hxx \
	Type_Repository.hxx \
	Unit_Converter_Repository.hxx \
	Dynamic_Loader.hxx \
	$(templates_SOURCES) \
	$(builtintypes_la_INCLUDES) \
	$(basic_manipulation_INLINES) \
	cintifada.h \
	inttypes.h \
	intifada-config.h \
	build_configuration.h \
	Dump_Item_Iterator.hxx \
	Dump_Iterator.hxx
	

Map.hxx: @abs_top_builddir@/intifada/os_wrappers/map.hxx
	cd $(top_builddir) \
		&& CONFIG_FILES= CONFIG_HEADERS= CONFIG_OTHER=intifada/os_wrappers/map.hxx \
		$(SHELL) ./config.status
	echo timestamp > os_wrappers/stamp-map

build_configuration.h: @abs_top_builddir@/intifada/os_wrappers/build_configuration.h
intifada-config.h: @abs_top_builddir@/intifada/os_wrappers/intifada-config.h
inttypes.h: @abs_top_builddir@/intifada/os_wrappers/inttypes.h
Map.hxx: @abs_top_builddir@/intifada/os_wrappers/map.hxx

#if INTIFADA_USE_INLINE
intifada_include_HEADERS += $(inline_SOURCES)
#else
EXTRA_DIST = $(inline_SOURCES)
#endif

DISTCLEANFILES=build_configuration.h
