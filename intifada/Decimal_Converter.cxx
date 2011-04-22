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

# include <intifada/Decimal_Converter.hxx>

intifada::Decimal_Converter::Decimal_Converter()
:inherited()
{}

/// Copy constructor
intifada::Decimal_Converter::Decimal_Converter(const Decimal_Converter&rhs)
:inherited(rhs)
{
}

std::string intifada::Decimal_Converter::get(const Type& v)const
{
return "";
}

/// Copy operator
intifada::Decimal_Converter& intifada::Decimal_Converter::operator=(const Decimal_Converter&)
{
	return *this;
}

