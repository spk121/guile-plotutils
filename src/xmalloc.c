/* This file is part of the GNU plotutils package.  Copyright (C) 1995,
   1996, 1997, 1998, 1999, 2000, 2005, 2008, 2026 Free Software Foundation, Inc.

   The GNU plotutils package is free software.  You may redistribute it
   and/or modify it under the terms of the GNU General Public License as
   published by the Free Software foundation; either version 2, or (at your
   option) any later version.

   The GNU plotutils package is distributed in the hope that it will be
   useful, but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   General Public License for more details.

   You should have received a copy of the GNU General Public License along
   with the GNU plotutils package; see the file COPYING.  If not, write to
   the Free Software Foundation, Inc., 51 Franklin St., Fifth Floor,
   Boston, MA 02110-1301, USA. */

#include <stdlib.h>
#include <libguile.h>
#include "libcommon.h"

/* These allocators are called from Guile procedures, so on failure they
   throw a Scheme out-of-memory error (as Guile's own allocator does when
   it can) rather than ending the program.  scm_malloc can't be used
   instead: in Guile 3 it aborts.  */

static void
out_of_memory (void)
{
  scm_error (scm_from_latin1_symbol ("out-of-memory"), NULL,
             "Out of memory", SCM_EOL, SCM_BOOL_F);
}

void *
xmalloc (size_t length)
{
  void *p;
  if (length == 0)
    length = 1;
  p = malloc (length);
  if (p == NULL)
    out_of_memory ();
  return p;
}

void *
xrealloc (void *p, size_t length)
{
  void *q;
  if (length == 0)
    length = 1;
  /* on failure, P is still valid and still the caller's */
  q = realloc (p, length);
  if (q == NULL)
    out_of_memory ();
  return q;
}

void *
xcalloc (size_t nmemb, size_t size)
{
  void *p;
  if (nmemb == 0 || size == 0)
    {
      nmemb = 1;
      size = 1;
    }
  p = calloc (nmemb, size);
  if (p == NULL)
    out_of_memory ();
  return p;
}
