# libini - ANSI C library for loading INI config files

This is a `build2` package for the [`ini`](https://github.com/rxi/ini)
C library. It provides functions for loading `.ini` config files, with
support for sections, comment lines, and quoted string values (with
escapes).

Upstream does not tag releases. This package is built from upstream commit
[`13a254c`](https://github.com/rxi/ini/commit/13a254c9e38def8924a83badfea5eda5a01b9295),
and its version is the `INI_VERSION` value (`0.1.1`) that `ini.h` defines
at that commit.

This package applies the unmerged upstream fix
[rxi/ini#7](https://github.com/rxi/ini/pull/7) to `ini.c`: `ini_load()`
returns `NULL` when it fails to allocate memory for the file contents,
instead of dereferencing a `NULL` pointer.


## Usage

To start using `libini` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libini ^0.1.1
```

Then import the library in your `buildfile`:

```
import libs = libini%lib{ini}
```


## Importable targets

This package provides the following importable targets:

```
lib{ini}
```

The library API is declared in `<ini/ini.h>` (upstream's drop-in usage
includes it as `"ini.h"`). See the upstream
[`README.md`](https://github.com/rxi/ini#readme) for its usage.


## Configuration variables

This package provides no configuration variables.
