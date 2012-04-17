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

noinst_LTLIBRARIES = libboolean_interpreter.la

libboolean_interpreter_la_SOURCES = \
	parser.yy \
	scanner.ll \
	Asterix_Context.cxx \
	B_Tree.cxx \
	Context.cxx \
	Evaluation_Driver.cxx
libboolean_interpreter_la_CPPFLAGS=-I$(top_srcdir)

# this output override is needed because the c++ scanner is outputted into
# lex.yy.cc and the automake ylwrap script only checks for lex.yy.c
libboolean_interpreter_la_LFLAGS = -olex.yy.c

dist_noinst_HEADERS = \
	Asterix_Context.hxx \
	B_Tree.hxx \
	B_Tree.txx \
	Context.hxx \
	parser.h \
	scanner.h \
	y.tab.h \
	location.hh \
	position.hh \
	stack.hh \
	FlexLexer.h \
	Evaluation_Driver.hxx \
	Evaluation.hxx

EXTRA_DIST = 

## extraclean:
##	rm -f parser.cc parser.h scanner.cc

## rebuild: clean extraclean all