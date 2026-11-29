# libini - Ini

This is a `build2` package for the [`<UPSTREAM-NAME>`](https://<UPSTREAM-URL>)
C library. It provides <SUMMARY-OF-FUNCTIONALITY>.

This package applies the unmerged upstream fix
[rxi/ini#7](https://github.com/rxi/ini/pull/7) to `ini.c`: `ini_load()`
returns `NULL` when it fails to allocate memory for the file contents,
instead of dereferencing a `NULL` pointer.


## Usage

To start using `libini` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libini ^<VERSION>
```

Then import the library in your `buildfile`:

```
import libs = libini%lib{<TARGET>}
```


## Importable targets

This package provides the following importable targets:

```
lib{<TARGET>}
```

<DESCRIPTION-OF-IMPORTABLE-TARGETS>


## Configuration variables

This package provides the following configuration variables:

```
[bool] config.libini.<VARIABLE> ?= false
```

<DESCRIPTION-OF-CONFIG-VARIABLES>
