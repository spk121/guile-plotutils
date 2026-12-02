/* Copyright (C) 1995, 1996, 1997, 1998, 1999, 2000, 2005, 2008 Free
   Software Foundation, Inc.
   Copyright (C) 2021, 2026 Michael L. Gran <spk121@yahoo.com>

   This file is part of Guile Plotutils. It is based on a file from the GNU
   plotutils package.

   Guile Plotutils is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by the
   Free Software Foundation, either version 3 of the License, or (at your
   option) any later version.

   Guile Plotutils is distributed in the hope that it will be useful, but
   WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU General
   Public License for more details.

   You should have received a copy of the GNU General Public License along
   with Guile Plotutils. If not, see <https://www.gnu.org/licenses/>. */

#include <string.h>
#include <stdio.h>
#include "libcommon.h"

char *
xstrdup (const char *s)
{
  char *t = (char *)xmalloc (strlen (s) + 1);

  strcpy (t, s);
  return t;
}
