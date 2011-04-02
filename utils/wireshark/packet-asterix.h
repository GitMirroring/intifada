/* packet-eth.h
 *
 * $Id: packet-eth.h 23880 2007-12-16 00:35:34Z sake $
 *
 * Wireshark - Network traffic analyzer
 * By Gerald Combs <gerald@wireshark.org>
 * Copyright 1998 Gerald Combs
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License
 * as published by the Free Software Foundation; either version 2
 * of the License, or (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 59 Temple Place - Suite 330, Boston, MA  02111-1307, USA.
 */

#ifndef __PACKET_ASTERIX_H__
# define __PACKET_ASTERIX_H__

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
static gboolean dissect_asterix(tvbuff_t *tvb, packet_info *pinfo, proto_tree *tree);

#ifdef __cplusplus
}
#endif

#endif
