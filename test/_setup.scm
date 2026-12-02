;;; Copyright (C) 2021, 2026 Michael L. Gran <spk121@yahoo.com>
;;;
;;; This file is part of Guile Plotutils.
;;;
;;; Guile Plotutils is free software: you can redistribute it and/or modify
;;; it under the terms of the GNU General Public License as published by the
;;; Free Software Foundation, either version 3 of the License, or (at your
;;; option) any later version.
;;;
;;; Guile Plotutils is distributed in the hope that it will be useful, but
;;; WITHOUT ANY WARRANTY; without even the implied warranty of
;;; MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU General
;;; Public License for more details.
;;;
;;; You should have received a copy of the GNU General Public License along
;;; with Guile Plotutils. If not, see <https://www.gnu.org/licenses/>.

(use-modules (plotutils plot)
             (plotutils graph)
             (srfi srfi-1)
             (srfi srfi-64))

(test-begin "_setup.scm")
(test-display "path" (getenv "PATH"))
(test-display "guile:version" (version))
(test-display "cwd" (getcwd))
(test-end "_setup.scm")
