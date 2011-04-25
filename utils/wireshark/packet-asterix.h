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

#ifndef INTIFADA_PACKET_ASTERIX_H
# define INTIFADA_PACKET_ASTERIX_H

#ifdef HAVE_CONFIG_H
#  include <wireshark/config.h>
#endif

#include <glib.h>

#ifdef __cplusplus
extern "C" {
#endif

# include <epan/packet_info.h>
# include <epan/proto.h>

extern void proto_register_asterix(void);
extern void proto_reg_handoff_asterix(void);
static void apply_prefs();

#ifdef __cplusplus
}
#endif

#endif // INTIFADA_PACKET_ASTERIX_H
