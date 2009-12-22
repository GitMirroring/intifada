/*
   Copyright (C) 2009  Stephane Pion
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

#include <intifada/cintifada.h>
#include <stdlib.h>
#include <stdio.h>

int new_block(uint8_t c,user_data_type ud)
  {
    return 0;
  }

int new_record(intifada_ptr_Record r,block_size_type bi,record_size_type ri,user_data_type ud)
  {
    return 0;
  }

int main(int argc, char **argv)
  {
    // Load a description
    const char asterix_description[]=INTIFADA_XML_FILE;
    const char asterix_validation[]=INTIFADA_DTD_FILE;

    intifada_ptr_Configuration_XML_Reader dloader=
        intifada_create_xml_configuration_reader(asterix_validation,asterix_description);

    int opened=intifada_open_xml_configuration(dloader);
    if(opened!=0){
      printf("Error opening asterix description (%s)\n",asterix_description);
      exit(EXIT_FAILURE);
    }
    intifada_ptr_Record_Repository rep=intifada_get_record_repository_instance();

    intifada_xml_parse(dloader,rep);

    intifada_ptr_Message msg=intifada_create_message(rep,"eurocontrol");

    intifada_ptr_Record_Iterator_List rl=intifada_create_record_iterator_list();

    intifada_ptr_Record_Iterator rit=intifada_register_record_iterator(rl,new_block,new_record,NULL);



    intifada_release_record_iterator(rit);
    intifada_release_record_iterator_list(rl);
    intifada_release_message(msg);
  }
