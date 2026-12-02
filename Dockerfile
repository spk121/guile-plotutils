# A container with Guile 3.0, GNU libplot and guile-plotutils installed.
# It starts a Guile REPL in /work.
#
#   docker build -t guile-plotutils .
#   docker run -it --rm -v "$PWD:/work" guile-plotutils
#
# or, to run a script in the current directory, as yourself, so that the
# files it writes are yours:
#
#   docker run --rm --user "$(id -u):$(id -g)" -v "$PWD:/work" \
#     guile-plotutils guile myplot.scm

FROM ubuntu:24.04 AS build
ENV DEBIAN_FRONTEND=noninteractive
RUN apt-get update \
 && apt-get install -y --no-install-recommends \
      autoconf automake libtool make gcc libc6-dev pkg-config texinfo \
      guile-3.0 guile-3.0-dev libplot-dev \
 && rm -rf /var/lib/apt/lists/*
WORKDIR /src
COPY . .
# Without --with-gnu-filesystem-hierarchy, the modules and the extension
# go in the Guile installation's own site and extension directories, so
# the installed Guile finds them with no load path settings.
RUN autoreconf -vif \
 && ./configure --prefix=/usr \
 && make \
 && make check \
 && make install DESTDIR=/stage

FROM ubuntu:24.04
RUN apt-get update \
 && apt-get install -y --no-install-recommends guile-3.0 libplot2c2 \
 && rm -rf /var/lib/apt/lists/*
COPY --from=build /stage/ /
# No compiling of users' scripts: the cache is lost with the container.
ENV LANG=C.UTF-8 GUILE_AUTO_COMPILE=0
WORKDIR /work
CMD ["guile"]
