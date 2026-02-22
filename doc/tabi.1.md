## NAME

tabi - Tiny dynamic menu for Wayland, inspired by **rofi**(1) and
**dmenu**(1).

## SYNOPSIS

**tabi** \[options...\]

**tabi-run** \[options...\]

**tabi-drun** \[options...\]

## DESCRIPTION

**tabi** is a tiny dynamic menu for Wayland compositors supporting the
layer-shell protocol. It reads newline-separated items from stdin, and
displays a graphical selection menu. When a selection is made, it is
printed to stdout.

When invoked via the name **tabi-run**, **tabi** will not accept items
on stdin, instead presenting a list of executables in the user's \$PATH.

When invoked via the name **tabi-drun**, **tabi** will not accept items
on stdin, and will generate a list of applications from desktop files as
described in the Desktop Entry Specification.

## OPTIONS

**-h, --help**

> Print help and exit.

**-c, --config** \<path\>

> Specify path to custom config file.

All config file options described in **tabi**(5) are also accepted, in
the form **--key=value**.

## KEYS

\<Up\> \| \<Left\> \| \<Ctrl\>-k \| \<Ctrl\>-p \| \<Ctrl\>-b \|
\<Alt\>-k \| \<Alt\>-p \| \<Alt\>-h \| \<Shift\>-\<Tab\>

> Move the selection back one entry.

\<Down\> \| \<Right\> \| \<Ctrl\>-j \| \<Ctrl\>-n \| \<Ctrl\>-f \|
\<Alt\>-j \| \<Alt\>-n \| \<Alt\>-l \| \<Tab\>

> Move the selection forward one entry.

\<Page Up\>

> Move the selection back one page.

\<Page Down\>

> Move the selection forward one page.

\<Backspace\> \| \<Ctrl\>-h

> Delete character.

\<Ctrl\>-u

> Delete line.

\<Ctrl\>-w \| \<Ctrl\>-\<Backspace\>

> Delete word.

\<Enter\> \| \<Ctrl\>-m

> Confirm the current selection and quit.

\<Escape\> \| \<Ctrl\>-c \| \<Ctrl\>-g \| \<Ctrl\>-\[

> Quit without making a selection.

## FILES

*/etc/xdg/tabi/config*

> Example configuration file.

*\$XDG_CONFIG_HOME/tabi/config*

> The default configuration file location.

*\$XDG_CACHE_HOME/tabi-compgen*

> Cached list of executables under \$PATH, regenerated as necessary.

*\$XDG_CACHE_HOME/tabi-drun*

> Cached list of desktop applications, regenerated as necessary.

*\$XDG_STATE_HOME/tabi-history*

> Numeric count of commands selected in **tabi-run**, to enable sorting
> results by run count.

*\$XDG_STATE_HOME/tabi-drun-history*

> Numeric count of commands selected in **tabi-drun**, to enable sorting
> results by run count.

## EXIT STATUS

**tabi** exits with one of the following values:

0

> Success; a selection was made, or **tabi** was invoked with the **-h**
> option.

1

> An error occurred, or the user exited without making a selection.

## AUTHORS

Philip Jones \<<philj56@gmail.com>\>

## SEE ALSO

**tabi**(5), **dmenu**(1), **rofi**(1)
