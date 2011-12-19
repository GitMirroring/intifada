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

#include <iostream>
#include <fstream>

#include <intifada/boolean_interpreter/Evaluation_Driver.hxx>

#include <intifada/Configuration_XML_Reader.hxx>
#include <intifada/Record_Repository.hxx>
#include <intifada/Record.hxx>
#include <intifada/Type.hxx>

class Asterix_Context : public Context
{
public:
	Asterix_Context(const std::string& family,Evaluation& calc,intifada::Record_Repository*rep,intifada::Type_Repository*types);

	/// get the asterix type associed with id
	/**
	 * @param family family of the asterix messages
	 * @param id item identification
	 * @return type identification
	 *
	 * @remark, id have to be prefixed by the category of the message: ex:1.010.SIC
	 */
	std::string get_type_id(const std::string&family,const intifada::Path_Name& id)const;

	B_Tree_Node* get_leaf(const std::string&family,const intifada::Path_Name& id)const;
private:
	std::string _family;
	intifada::Record_Repository *_rep;
	intifada::Type_Repository* _types;
};

Asterix_Context::Asterix_Context(const std::string& family,Evaluation& calc,intifada::Record_Repository*rep,intifada::Type_Repository*types)
:_family(family)
,_rep(rep)
,_types(types)
{}

std::string Asterix_Context::get_type_id(const std::string&family,const intifada::Path_Name& id)const
{
	std::string scat=id.get_front();
	intifada::Path_Name item=id;
	item.pop_front();

	int cat=0;
	std::istringstream is(scat);
	is >> cat;
	if(cat==0)
	{
		throw intifada::Parsing_Unknow_Category(0,family,cat);
	}
	const intifada::Record *record=_rep->get_pointer(family,cat);
	const intifada::Type& t=record->get_type(item);
	return t.get_name();
}

B_Tree_Node* Evaluation_Driver::get_leaf(const std::string&family,const intifada::Path_Name& id)const
{
	std::string type_id=get_asterix_type_id(family,id);
	if(type_id=="uint8_T")
		return new Terminal_Node<intifada::uint8_T>;
	return NULL;
}

int main(int argc, char *argv[])
{
	// Asterix initialisation
	std::string asterix_description=std::string(INTIFADA_TOP_SRCDIR)+"/asterix.xml";
	std::string asterix_validation=std::string(INTIFADA_TOP_SRCDIR)+"/asterix.dtd";
	intifada::Configuration_XML_Reader p(asterix_description,asterix_validation);
	p.open();
	p.parse(intifada::Record_Repository::instance());
	// ressources could be released now
	p.release();

	Asterix_Context context("eurocontrol",intifada::Record_Repository::instance(),intifada::Type_Repository::instance());

	Evaluation calc;
	Evaluation_Driver driver(calc,context);


	bool readfile = false;

	for(int ai = 1; ai < argc; ++ai)
	{
		if (argv[ai] == std::string ("-p")) {
			driver.trace_parsing(true);
		}
		else if (argv[ai] == std::string ("-s")) {
			driver.trace_scanning(true);
		}
		else
		{
			// read a file with expressions

			std::fstream infile(argv[ai]);
			if (!infile.good())
			{
				std::cerr << "Could not open file: " << argv[ai] << std::endl;
				return 0;
			}

			calc.clear();
			bool result = driver.parse_stream(context,infile, argv[ai]);
			if (result)
			{
				std::cout << "Expressions:" << std::endl;
				for (unsigned int ei = 0; ei < calc.size(); ++ei)
				{
					std::cout << "[" << ei << "]:" << std::endl;
					std::cout << "tree:" << std::endl;
					calc.dump(ei,std::cout);
					std::cout << "evaluated: "
							<< calc.evaluate(ei)
							<< std::endl;
				}
			}

			readfile = true;
		}
	}

	if (readfile) return 0;

	std::cout << "Reading expressions from stdin" << std::endl;

	std::string line;
	while( std::cout << "input: " &&
			std::getline(std::cin, line) &&
			!line.empty() )
	{
		calc.clear();
		bool result = driver.parse_string(context,line, "input");

		if (result)
		{
			for (unsigned int ei = 0; ei < calc.size(); ++ei)
			{
				std::cout << "tree:" << std::endl;
				calc.dump(ei,std::cout);
				std::cout << "evaluated: "
						<< calc.evaluate(ei)
						<< std::endl;
			}
		}
	}
}
