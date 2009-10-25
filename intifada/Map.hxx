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

#ifndef MAP_HXX_
# define MAP_HXX_

# include <map>

namespace intifada
  {
    template <typename K_,typename V_>
    class Map
      {
      private:
        typedef std::map<K_,V_> map_type;
      public:
        typedef typename map_type::key_type key_type;
        typedef typename map_type::value_type value_type;
        typedef typename map_type::mapped_type mapped_type;
        typedef typename map_type::size_type size_type;
        typedef typename map_type::iterator iterator;
        typedef typename map_type::const_iterator const_iterator;
        typedef std::pair<iterator,bool> pair;
      public:
        Map();

        iterator find(const key_type& x);
        const_iterator find(const key_type& x)const;

        iterator begin();
        const_iterator begin()const;

        iterator end();
        const_iterator end()const;

        bool empty()const;

        pair insert(const value_type& x);

        size_type size()const;

        void clear();

        size_type erase(const key_type& x);

        void erase(iterator p);

      private:
        map_type map_;
      };

    template <typename K_,typename V_>
    class Multi_Map
      {
      private:
        typedef std::multimap<K_,V_> map_type;
      public:
        typedef typename map_type::key_type key_type;
        typedef typename map_type::value_type value_type;
        typedef typename map_type::mapped_type mapped_type;
        typedef typename map_type::size_type size_type;
        typedef typename map_type::iterator iterator;
        typedef typename map_type::const_iterator const_iterator;
        typedef std::pair<iterator,bool> pair;
      public:
        Multi_Map();

        iterator find(const key_type& x);
        const_iterator find(const key_type& x)const;

        iterator begin();
        const_iterator begin()const;

        iterator end();
        const_iterator end()const;

        bool empty()const;

        iterator insert(const value_type& x);

        size_type size()const;

        void clear();

        size_type erase(const key_type& x);

        void erase(iterator p);

        iterator lower_bound(const key_type& x);
        const_iterator lower_bound(const key_type& x)const;

        iterator upper_bound(const key_type& x);
        const_iterator upper_bound(const key_type& x)const;

      private:
        map_type map_;
      };

    template <typename K_,typename V_>
    inline
    Map<K_,V_>::Map():map_(){}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::iterator Map<K_,V_>::find(const key_type& x){return map_.find(x);}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::const_iterator Map<K_,V_>::find(const key_type& x)const{return map_.find(x);}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::iterator Map<K_,V_>::begin(){return map_.begin();}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::const_iterator Map<K_,V_>::begin()const{return map_.begin();}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::iterator Map<K_,V_>::end(){return map_.end();}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::const_iterator Map<K_,V_>::end()const{return map_.end();}

    template <typename K_,typename V_>
    inline
    bool Map<K_,V_>::empty()const{return map_.empty();}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::pair Map<K_,V_>::insert(const value_type& x){return map_.insert(x);}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::size_type Map<K_,V_>::size()const{return map_.size();}

    template <typename K_,typename V_>
    inline
    void Map<K_,V_>::clear(){map_.clear();}

    template <typename K_,typename V_>
    inline
    typename Map<K_,V_>::size_type Map<K_,V_>::erase(const key_type& x){return map_.erase();}

    template <typename K_,typename V_>
    inline
    void Map<K_,V_>::erase(iterator p){return map_.erase(p);}



    template <typename K_,typename V_>
    inline
    Multi_Map<K_,V_>::Multi_Map():map_(){}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::iterator Multi_Map<K_,V_>::find(const key_type& x){return map_.find(x);}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::const_iterator Multi_Map<K_,V_>::find(const key_type& x)const{return map_.find(x);}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::iterator Multi_Map<K_,V_>::begin(){return map_.begin();}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::const_iterator Multi_Map<K_,V_>::begin()const{return map_.begin();}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::iterator Multi_Map<K_,V_>::end(){return map_.end();}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::const_iterator Multi_Map<K_,V_>::end()const{return map_.end();}

    template <typename K_,typename V_>
    inline
    bool Multi_Map<K_,V_>::empty()const{return map_.empty();}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::iterator Multi_Map<K_,V_>::insert(const value_type& x){return map_.insert(x);}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::size_type Multi_Map<K_,V_>::size()const{return map_.size();}

    template <typename K_,typename V_>
    inline
    void Multi_Map<K_,V_>::clear(){map_.clear();}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::size_type Multi_Map<K_,V_>::erase(const key_type& x){return map_.erase();}

    template <typename K_,typename V_>
    inline
    void Multi_Map<K_,V_>::erase(iterator p){return map_.erase(p);}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::iterator Multi_Map<K_,V_>::lower_bound(const key_type& x){return map_.lower_bound(x);}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::const_iterator Multi_Map<K_,V_>::lower_bound(const key_type& x)const{return map_.lower_bound(x);}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::iterator Multi_Map<K_,V_>::upper_bound(const key_type& x){return map_.upper_bound(x);}

    template <typename K_,typename V_>
    inline
    typename Multi_Map<K_,V_>::const_iterator Multi_Map<K_,V_>::upper_bound(const key_type& x)const{return map_.upper_bound(x);}


  }

#endif // MAP_HXX_
