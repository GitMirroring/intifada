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

ACLOCAL_AMFLAGS = -I m4

SUBDIRS= m4 intifada . tests utils debian

intifada_pkgconfigdir = $(libdir)/pkgconfig

EXTRA_DIST = \
	TODO \
	COPYING \
	asterix.xml \
	asterix.dtd \
	intifada.pc.in \
	xmlintifada.pc.in

if MULTI_PATH_INSTALLATION
intifada_pkgconfig_DATA = \
    intifada-@VERSION@.pc \
    xmlintifada-@VERSION@.pc
else
intifada_pkgconfig_DATA = \
    intifada.pc \
    xmlintifada.pc
endif

intifada_dtd_datadir= @INTIFADA_DTDDIR@
intifada_asterix_sysconfdir= @INTIFADA_SYSCONFDIR@

intifada_dtd_data_DATA= \
	asterix.dtd

intifada_asterix_sysconf_DATA= \
	asterix.xml

DISTCLEANFILES=$(intifada_pkgconfig_DATA)

##Create new rule to create .pc files without version extension in multi version installation mode
if MULTI_PATH_INSTALLATION
install-data-hook:
	cd $(DESTDIR)$(intifada_pkgconfigdir) && \
	$(LN_S) intifada-@VERSION@.pc intifada.pc && \
	$(LN_S) xmlintifada-@VERSION@.pc xmlintifada.pc
endif


sign: dist-gzip
	gpg -sb $(distdir).tar.gz

sign-bzip2: dist-bzip2
	gpg -sb $(distdir).tar.bz2
