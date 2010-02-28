/*
   Copyright (C) 2010  Stephane Pion
   This file is part of Intifada.

    Intifada is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    (at your option) any later version.

    Intifada is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with Intifada.  If not, see <http://www.gnu.org/licenses/>.
 */

#include <Source_Reader.hxx>
#include <cerrno>
Source_Reader::Source_Reader()
{

}

Source_Reader::~Source_Reader()
{

}

int Source_Reader::open()
{
  errno=ENOTSUP;
  return -1;
}

int Source_Reader::close()
{
  errno=ENOTSUP;
  return -1;
}

int Source_Reader::read()
{
  errno=ENOTSUP;
  return -1;
}

void Source_Reader::operator()()
    {

    }

int Source_Reader::set_filter(const std::string& filter)
{
  errno=ENOTSUP;
  return -1;
}
