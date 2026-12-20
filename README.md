# TesseraGrid for TempleOS

A native HolyC port of [TesseraGrid](https://github.com/HoneyBadgerUniverseLLC/TesseraGrid), a cellular automata laboratory.

![TesseraGrid running on TempleOS 5.03, December 8, 2026](docs/screenshot.png)

Eleven automata, custom rules, three boundary settings, a 72 by 48 grid, native 16-color graphics and keyboard editing.

Copy TGCore.HC and TesseraGrid.HC to the same directory in TempleOS 5.03. From a fresh visible terminal task, change to that directory and enter:

    #include "TesseraGrid.HC"

Use P to run or pause, N to step, M to change modes and Q to exit. See [controls](CONTROLS.md).

Compiled and tested natively in TempleOS 5.03 on December 8, 2026. The screenshot shows the running Conway simulation.

## Ownership and hosting

Developed by James Temple. This is a [Honey Badger Universe LLC](https://github.com/HoneyBadgerUniverseLLC) project hosted under the James-HoneyBadger personal GitHub account as an exception to the usual separation of LLC and personal repositories. Personal hosting does not change project ownership. The upstream TesseraGrid project remains in the LLC organization.

MIT license.

## TesseraGrid reference profile

The [desktop Rust TesseraGrid](https://github.com/HoneyBadgerUniverseLLC/TesseraGrid) is the canonical behavioral reference; this port preserves its native HolyC interface and models. The shared independent test-only B/S fixture suite tests Life, HighLife, Seeds (custom B2/S) and B0 (custom B0/S) on the actual 72×48 engine in both fixed and wrap boundaries. Run alongside the existing all-mode host harness:

    cc -std=c99 -O2 -Wall -Wextra -Werror tests/reference.c -o /tmp/tg-reference
    /tmp/tg-reference

This host test supplements, not replaces, native HolyC/GUI testing. History, RLE and motion-aware analysis are future capabilities; the current port does not claim support.
