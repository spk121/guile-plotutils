# Guile Plotutils

[![Ubuntu](https://github.com/spk121/guile-plotutils/actions/workflows/ubuntu-24-04.yml/badge.svg)](https://github.com/spk121/guile-plotutils/actions/workflows/ubuntu-24-04.yml)

This is a library for [GNU Guile](https://gnu.org/software/guile) to
use the plotting and graphing functionality provided by
[GNU Plotutils](https://gnu.org/software/plotutils).

GNU Guile is an implementation of Scheme, which is a Lisp-like
language.  This library allows Guile draw plots using a PCL-like
plotting functions.  It also allows Guile to make plots of y or x,y
data.

Documentation is available at
[spk121.github.io/guile-plotutils](https://spk121.github.io/guile-plotutils/),
including a
[gallery of sample plots](https://spk121.github.io/guile-plotutils/Gallery.html).


Guile Plotutils has two primary components.

* The `(plotutils plot)` and `(plotutils graph)` scheme modules

* `libguile-plotutils.so` or `libguile-plotutils.dll`: a compiled
  module that contains glue code to interface with GNU Plotutils's
  libplot library

## Requirements

To build `guile-plotutils`, one needs a fairly standard build
environment, a recent GNU Guile, plus the a current install of GNU
Plotutils that happens to also intstall a working version of its
libplot library.

This latter requirement, libplot, may end up being tricky for some
distrubtions and operating systems. GNU Plotutils is rarely used as an
upstream used by other programs, and some OSs and distros just don't
build or install libplot in a way that is usable by other program.

It appears to work on some GNU/Linux distros.  Some Debian-based
distros still have a package for the nearly extinct libplot.

## Trying it with Docker

Since libplot can be hard to come by, each release also publishes a
container image with Guile 3.0, libplot and guile-plotutils installed.
It starts a Guile REPL in `/work`; mount a directory there to read and
write files in it:

```sh
docker run -it --rm -v "$PWD:/work" ghcr.io/spk121/guile-plotutils
```

```scheme
(use-modules (plotutils graph))
(call-with-output-file "squares.svg"
  (lambda (port)
    (graph '(0 1 2 3 4) '(0 1 4 9 16) #:output-format "svg" #:outp port)))
```

To run a script in the current directory, as yourself so that the files
it writes are yours:

```sh
docker run --rm --user "$(id -u):$(id -g)" -v "$PWD:/work" \
  ghcr.io/spk121/guile-plotutils guile myplot.scm
```

Images are tagged with the release (`:vX.Y.Z`) and `:latest`.  To
build one yourself from a source tree, `docker build -t guile-plotutils .`

The image is built, tested and pushed by the Docker workflow in
`.github/workflows/docker.yml`.  It runs when a `v*` tag is pushed, and
can be run by hand for an existing tag from Actions > Docker > Run
workflow; untick "latest" when rebuilding an older release.  The Release
workflow, which attaches the signed tarball to the GitHub release, runs
the same way.
