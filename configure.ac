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

#                                               -*- Autoconf -*-
# Process this file with autoconf to produce a configure script.

AC_PREREQ(2.59)
AC_INIT(intifada, 1.0.3, stephane.pion@free.fr)

AC_CONFIG_MACRO_DIR([m4])
AC_CONFIG_SRCDIR([asterix.dtd])
AC_CONFIG_AUX_DIR([config])
AC_CONFIG_HEADER([config.h])

INTIFADA_COMPILER_OPTIONS

# compiling checks during library build
AC_ARG_ENABLE(
	[check],
	AS_HELP_STRING([--enable-check],[build checks during library build [[default=yes]]]),
	[intifada_check_build=$enableval],
	[intifada_check_build=yes]
)

# enable multi install
AC_ARG_ENABLE(
    [minstall],
    AS_HELP_STRING([--enable-minstall],[enable multi installation(install librairy in versioned path) [[default=yes]]]),
    [intifada_minstall=$enableval],
    [intifada_minstall=no]
)
AM_CONDITIONAL([MULTI_PATH_INSTALLATION],[test "x$intifada_minstall" = xyes])

AC_CANONICAL_BUILD
AC_CANONICAL_HOST
AC_CANONICAL_TARGET
AM_INIT_AUTOMAKE

PKG_PROG_PKG_CONFIG

# installation path definitions
INTIFADA_INCLUDEDIR=${includedir}/intifada
INTIFADA_INCLUDEPREDIR=${includedir}
INTIFADA_LIBDIR=${libdir}
INTIFADA_PLATFORM_INCLUDEDIR=${libdir}/include/intifada
INTIFADA_PLATFORM_INCLUDEPREDIR=${libdir}/include
INTIFADA_SYSCONFDIR=${sysconfdir}/intifada
INTIFADA_DATADIR=${datadir}/intifada
INTIFADA_DTDDIR=${datadir}/intifada/dtd
if test "x$intifada_minstall" = xyes; then
INTIFADA_INCLUDEDIR=${includedir}/intifada-${VERSION}/intifada
INTIFADA_INCLUDEPREDIR=${includedir}/intifada-${VERSION}
INTIFADA_LIBDIR=${libdir}/intifada-${VERSION}
INTIFADA_PLATFORM_INCLUDEDIR=${libdir}/intifada-${VERSION}/include/intifada
INTIFADA_PLATFORM_INCLUDEPREDIR=${libdir}/intifada-${VERSION}/include
INTIFADA_SYSCONFDIR=${sysconfdir}/intifada/${VERSION}
INTIFADA_DATADIR=${datadir}/intifada/${VERSION}
INTIFADA_DTDDIR=${datadir}/intifada/${VERSION}/dtd
fi
AC_SUBST([INTIFADA_INCLUDEDIR])
AC_SUBST([INTIFADA_INCLUDEPREDIR])
AC_SUBST([INTIFADA_LIBDIR])
AC_SUBST([INTIFADA_PLATFORM_INCLUDEDIR])
AC_SUBST([INTIFADA_PLATFORM_INCLUDEPREDIR])
AC_SUBST([INTIFADA_SYSCONFDIR])
AC_SUBST([INTIFADA_DATADIR])
AC_SUBST([INTIFADA_DTDDIR])

# Checks for programs.
AC_PROG_CXX
AC_PROG_CXXCPP
AC_PROG_CC
AC_PROG_CPP
AC_PROG_INSTALL
AM_PROG_CC_C_O

dnl Check for dlopen support
AC_LIBTOOL_DLOPEN

AC_PROG_LIBTOOL
AC_SUBST(LIBTOOL_DEPS)

# Initialize C++ language
AC_LANG([C++])

# Check for compilers options
INTIFADA_COMPILER_CONFIGURATION

# Check for checks build during library compilation
AM_CONDITIONAL([SYNC_CHECK_BUILD],[test x"$intifada_check_build" = xyes])

INTIFADA_BUILD_CONFIGURATION_H
INTIFADA_MAP

# Checks for libraries.
AC_PATH_PROG([XML2_CONFIG], [xml2-config], [no])

PKG_CHECK_MODULES([INTIFADA_XML],[libxml-2.0])
dnl PKG_CHECK_MODULES([INTIFADA_GLIB],[glib-2.0])

dnl SAVE_LIBS=$LIBS
dnl AC_CHECK_LIB([ltdl],[main],,[exit])
dnl LIBLTDL=$LIBS
LIBLTDL=
AC_SUBST([LIBLTDL])
dnl LIBS=$SAVE_LIBS

# Checks for header files.

# Check stdint.h and inttypes.h
AC_CHECK_HEADERS([stdint.h inttypes.h])

#
# Checks for typedefs, structures, and compiler characteristics.
#
for t in uint8_t uint16_t uint32_t uint64_t int8_t int16_t int32_t int64_t; do
AC_CHECK_TYPES([$t],,,[
#ifdef HAVE_STDINT_H
# include <stdint.h>
#endif
#ifdef HAVE_INTTYPES_H
# include <inttypes.h>
#endif
])

done

AC_CHECK_SIZEOF([char],,)
AC_CHECK_SIZEOF([short],,)
AC_CHECK_SIZEOF([int],,)
AC_CHECK_SIZEOF([long long],,)
AC_CHECK_SIZEOF([unsigned char],,)
AC_CHECK_SIZEOF([unsigned short],,)
AC_CHECK_SIZEOF([unsigned int],,)
AC_CHECK_SIZEOF([unsigned long long],,)
intifada_1_byte=no
intifada_2_byte=no
intifada_4_byte=no
intifada_8_byte=no
for t in char short int 'long long'; do
	t_=`echo $t | sed -e 's/ /_/g'`
	intifada_type_name=`echo "ac_cv_sizeof_${t_}"`
	eval y=\${$intifada_type_name}
	case $y in
		1) test x$intifada_1_byte = xno && intifada_1_byte=$t;;
		2) test x$intifada_2_byte = xno && intifada_2_byte=$t;;
		4) test x$intifada_4_byte = xno && intifada_4_byte=$t;;
		8) test x$intifada_8_byte = xno && intifada_8_byte=$t;;
		0);;
		*);;
	esac
done

intifada_1_ubyte=no
intifada_2_ubyte=no
intifada_4_ubyte=no
intifada_8_ubyte=no
for t in 'unsigned char' 'unsigned short' 'unsigned int' 'unsigned long long'; do
	t_=`echo $t | sed -e 's/ /_/g'`
	intifada_type_name=`echo "ac_cv_sizeof_${t_}"`
	eval y=\${$intifada_type_name}
	case $y in
		1) test x$intifada_1_ubyte = xno && intifada_1_ubyte=$t;;
		2) test x$intifada_2_ubyte = xno && intifada_2_ubyte=$t;;
		4) test x$intifada_4_ubyte = xno && intifada_4_ubyte=$t;;
		8) test x$intifada_8_ubyte = xno && intifada_8_ubyte=$t;;
		0);;
		*);;
	esac
done

dnl AC_CHECK_TYPES([uint8_t,uint16_t,uint32_t,uint64_t,int8_t,int16_t,int32_t,int64_t],,,[#include <inttypes.h>])


# Check byte order host
AC_C_BIGENDIAN

# Check where is *int*_t 


# Checks for library functions.

# Generate os dependants headers files
INTIFADA_INTTYPES_H

AC_CONFIG_FILES([
	Makefile
	m4/Makefile
	debian/Makefile
	intifada/Makefile
	intifada/os_wrappers/Makefile
	tests/Makefile
	utils/Makefile
])
if test "x$intifada_minstall" = xyes; then
    AC_CONFIG_FILES([
        intifada-$VERSION.pc:intifada.pc.in
        xmlintifada-$VERSION.pc:xmlintifada.pc.in
    ])
else
    AC_CONFIG_FILES([
    	intifada.spec
        intifada.pc
        intifada-uninstalled.pc
        xmlintifada.pc
        xmlintifada-uninstalled.pc
    ])
fi


AC_OUTPUT
