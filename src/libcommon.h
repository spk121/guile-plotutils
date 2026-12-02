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

/* libcommon.h: header file for libcommon, a library of miscellaneous
   support functions which is statically linked with several of the package
   executables.  It is built in ../lib. */

#pragma once
#include <stddef.h>

/*------------prototypes for libcommon functions----------------------------*/

/* Support C++.  This file could be #included by a C++ compiler rather than
   a C compiler, in which case it needs to know that libcommon functions
   have C linkage, not C++ linkage.  This is accomplished by wrapping all
   function declarations in __BEGIN_DECLS ... __END_DECLS. */
#ifdef ___BEGIN_DECLS
#undef ___BEGIN_DECLS
#endif
#ifdef ___END_DECLS
#undef ___END_DECLS
#endif
#ifdef __cplusplus
#define ___BEGIN_DECLS                                                        \
  extern "C"                                                                  \
  {
#define ___END_DECLS }
#else
#define ___BEGIN_DECLS /* empty */
#define ___END_DECLS   /* empty */
#endif

___BEGIN_DECLS

extern char *xstrdup (const char *s);
extern void *xmalloc (size_t length);
extern void *xrealloc (void *p, size_t length);


___END_DECLS
