/*
   Copyright (C) 2009 Stephane Pion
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

#ifndef CINTIFADA_H_
# define CINTIFADA_H_

/**
 * C interface to intifada
 *
 * It is actually just oriented for wireshark plugin
 */
# include<intifada/os_wrappers/inttypes.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef void* intifada_ptr_Configuration_XML_Reader;
typedef void* intifada_ptr_Record_Repository;
typedef void* intifada_ptr_Message;
typedef void* intifada_ptr_Record_Iterator_List;
typedef void* intifada_ptr_Record;
typedef void* intifada_ptr_Record_Iterator;
typedef uint16_t stream_size_type; /* mapping of intifada::Stream::size_type */
typedef uint16_t block_size_type;
typedef uint16_t record_size_type;
typedef char* intifada_path_name_type;
typedef const char* intifada_path_name_const_type;
typedef void* intifada_type;
typedef void* user_data_type;
typedef void* intifada_family_list_type;

typedef int (*record_iterator_category)(uint8_t,user_data_type);
typedef int (*record_iterator)(intifada_ptr_Record,block_size_type,record_size_type,user_data_type);
typedef int (*data_field_iterator)(stream_size_type,stream_size_type,const intifada_path_name_const_type,intifada_type,user_data_type);

/**
 * Return a pointer to a instance of xml reader file
 */
  intifada_ptr_Configuration_XML_Reader intifada_create_XML_Configuration_Reader(
      const char*dtd
      ,const char*xml);
  void intifada_release_XML_Configuration_Reader(intifada_ptr_Configuration_XML_Reader c);

  int intifada_open_XML_Configuration(intifada_ptr_Configuration_XML_Reader c);

  intifada_ptr_Record_Repository intifada_get_Record_Repository_instance();

  intifada_family_list_type intifada_create_family_list_type();

  void intifada_release_family_list_type(intifada_family_list_type);

  void intifada_get_record_families(intifada_ptr_Record_Repository r,intifada_family_list_type f);

  int intifada_get_families_size(intifada_family_list_type f);

  const char* intifada_get_family(intifada_family_list_type f,int idx);

  int intifada_xml_parse(intifada_ptr_Configuration_XML_Reader l,intifada_ptr_Record_Repository r);

  intifada_ptr_Message intifada_create_message(intifada_ptr_Record_Repository r,const char*family);
  void intifada_release_message(intifada_ptr_Message msg);

  int intifada_message_set_stream(intifada_ptr_Message msg,const uint8_t *s, stream_size_type o, stream_size_type m);

  int intifada_message_get_stream(intifada_ptr_Message msg,uint8_t *s, stream_size_type o, stream_size_type m);

  intifada_ptr_Record_Iterator_List intifada_create_record_iterator_list();

  void intifada_release_record_iterator_list(intifada_ptr_Record_Iterator_List rl);

  intifada_ptr_Record_Iterator intifada_register_record_iterator(intifada_ptr_Record_Iterator_List rl,record_iterator_category fc,record_iterator r,user_data_type ud);

  void intifada_release_record_iterator(intifada_ptr_Record_Iterator ri);

  void intifada_message_foreach_record(intifada_ptr_Message msg,intifada_ptr_Record_Iterator_List rl);

  void intifada_record_foreach_data_field(intifada_ptr_Record,data_field_iterator,user_data_type);
#ifdef __cplusplus
}
#endif

#endif /* CINTIFADA_H_ */
