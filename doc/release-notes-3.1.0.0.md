FlapX 3.1.0.0
=============

**This release stops talking to wallets older than 3.0.** Every 2.x wallet
(2.3.0.0 and older) and the 2.9.x test builds are disconnected. Anyone still on
one needs to upgrade to 3.1 (or 3.0.x) to stay on the network.

## Downloads

| Platform | Daemon | GUI wallet |
|---|---|---|
| Windows 64-bit (Windows 10+) | `flapxd-v3.1.0.0-win64.zip` | `flapx-qt-v3.1.0.0-win64.zip` |
| Windows 32-bit | `flapxd-v3.1.0.0-win32.zip` | `flapx-qt-v3.1.0.0-win32.zip` |
| macOS, Apple Silicon | `flapxd-v3.1.0.0-macos-arm64.zip` | `FlapX-Qt-v3.1.0.0-macos-arm64.zip` (.dmg inside) |
| macOS, Intel | `flapxd-v3.1.0.0-macos-x86_64.zip` | `FlapX-Qt-v3.1.0.0-macos-x86_64.zip` (.dmg inside) |
| Linux, Ubuntu 22.04+ / Debian 12+ | `flapxd-v3.1.0.0-linux-x86_64.zip` | `flapx-qt-v3.1.0.0-linux-x86_64.zip` |
| Linux, Ubuntu 18.04+ | `flapxd-v3.1.0.0-ubuntu18.04-x86_64.zip` | `flapx-qt-v3.1.0.0-ubuntu18.04-x86_64.zip` |

Every file is a .zip. The macOS daemon's zip also holds a `libs` folder it needs;
keep it next to `flapxd`.

## What's new

### Network
- **Wallets older than 3.0 are blocked.** The protocol version goes up to
  210045, and peers announcing 210043 or lower (every 2.x wallet) are
  disconnected as soon as they say hello. Old wallets can sit on old forks and
  can't be trusted to serve the chain, and they were using up connection slots
  that 3.0 nodes need.
- 3.0.0.x wallets (210044) stay fully connected. Following the release policy,
  the next protocol bump will block them, two versions back.

### Memory
- The wallet hands freed memory back to the system after the initial sync and
  every 30 minutes, so its memory use drops back after busy periods instead of
  staying at its peak.
- Linux: one memory pool instead of one per thread, which keeps memory use down
  on machines with many cores.
- The wallet file has its own cache setting, `-walletcache=<MB>` (default 25),
  instead of taking a share of `-dbcache`. The block database keeps its full
  cache, so download speed is unchanged.
- Themes with a background picture free the full-size copy once the window has
  stopped resizing.

### Builds
- Windows 64-bit is now built with the Universal C Runtime (MSYS2 UCRT64), as the
  old build environment has been retired. It runs on Windows 10 and 11; on
  Windows 7 or 8.1 install update KB2999226 first, or use the 32-bit build.

## Upgrading

- From 3.0.x: just replace the program; nothing else changes.
- From 2.x: back up `wallet.dat`, then follow the
  [3.0.0.0 notes](release-notes-3.0.0.0.md). Your wallet, keys and coins carry
  over unchanged.
- **Exchanges, pools, explorers and services:** if anything you run is still on
  a 2.x wallet, upgrade it before or together with this release. Once most of the
  network runs 3.1, a 2.x wallet only sees other 2.x wallets and can drift onto
  its own fork without noticing.
- **macOS:** the app isn't notarised by Apple, so the first time, right-click
  FlapX-Qt and choose **Open**, then confirm. For the daemon, clear the download
  flag once in the folder you unzipped it to:
  `xattr -dr com.apple.quarantine flapxd libs`
