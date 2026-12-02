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

/* Replacement for system strerror() if it doesn't exist. */

#ifndef HAVE_STRERROR

/* external */
extern char *sys_errlist[];
extern int sys_nerr;

char *
strerror (int errnum)
{
  if (errnum < 0 || errnum >= sys_nerr)
    return "unknown error";

  return sys_errlist[errnum];
}
#endif /* not HAVE_STRERROR */
