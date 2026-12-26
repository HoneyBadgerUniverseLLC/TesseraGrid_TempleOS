# TesseraGrid for TempleOS

<!-- hbu-portfolio-badges -->
[![Release](https://img.shields.io/github/v/release/James-HoneyBadger/TesseraGrid_TempleOS?include_prereleases)](https://github.com/James-HoneyBadger/TesseraGrid_TempleOS/releases) [![License](https://img.shields.io/github/license/James-HoneyBadger/TesseraGrid_TempleOS)](https://github.com/James-HoneyBadger/TesseraGrid_TempleOS/blob/main/LICENSE)
<!-- /hbu-portfolio-badges -->

[Project Wiki](https://github.com/James-HoneyBadger/TesseraGrid_TempleOS/wiki)

A native HolyC port of [TesseraGrid](https://github.com/HoneyBadgerUniverseLLC/TesseraGrid), a cellular automata laboratory.

![TesseraGrid running on TempleOS 5.03, December 8, 2026](docs/screenshot.png)

Eleven automata, custom rules, three boundary settings, a 72 by 48 grid, native 16-color graphics and keyboard editing.

Copy TGCore.HC and TesseraGrid.HC to the same directory in TempleOS 5.03. From a fresh visible terminal task, change to that directory and enter:

    #include "TesseraGrid.HC"

Use P to run or pause, N to step, M to change modes and Q to exit. See [controls](CONTROLS.md).

Compiled and tested natively in TempleOS 5.03 on December 8, 2026. The screenshot shows the running Conway simulation.

## Ownership and hosting

Developed and maintained by James Temple as a personal retrocomputing project. The [upstream TesseraGrid project](https://github.com/HoneyBadgerUniverseLLC/TesseraGrid) remains in the LLC organization. Its existing MIT grant and copyright notices are preserved.

[MIT license](LICENSE). See [NOTICE.md](NOTICE.md) for port and upstream attribution.
