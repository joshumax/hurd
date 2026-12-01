/*
   Copyright (C) 2014 Free Software Foundation, Inc.
   Written by Justus Winter.

   This file is part of the GNU Hurd.

   The GNU Hurd is free software; you can redistribute it and/or
   modify it under the terms of the GNU General Public License as
   published by the Free Software Foundation; either version 2, or (at
   your option) any later version.

   The GNU Hurd is distributed in the hope that it will be useful, but
   WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with the GNU Hurd.  If not, see <http://www.gnu.org/licenses/>.  */

#ifndef __LIBPORTS_MIG_DECLS_H__
#define __LIBPORTS_MIG_DECLS_H__

#include "ports.h"

/* Called by server stub functions.  */

static inline struct port_info * __attribute__ ((unused))
begin_using_port_info_port (mach_port_t port)
{
  return ports_begin_using_port_info_port (port);
}

static inline struct port_info * __attribute__ ((unused))
begin_using_port_info_payload (uintptr_t payload)
{
  return ports_begin_using_port_info_payload (payload);
}

static inline void __attribute__ ((unused))
end_using_port_info (struct port_info *p)
{
  ports_end_using_port_info (p);
}

#endif /* __LIBPORTS_MIG_DECLS_H__ */
