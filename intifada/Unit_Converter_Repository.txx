/*
   Copyright (C) 2011  Stephane Pion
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

template <typename T>
int
intifada::Unit_Converter_Repository::insert(const std::string& name)
{
  Unit_Converter *converter=new T;
  converter_map_pair_type p=converters_.insert(std::make_pair(name,converter));

  int ret=0;
  if(p.second!=true)
  {
    delete converter;
    ret=-1;
  }

  return ret;
}
