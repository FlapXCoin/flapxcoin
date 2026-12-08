FlapX 3.1.0.1
=============

A small display update to FlapX 3.1.

## Downloads

| Platform | Daemon | GUI wallet |
|---|---|---|
| Windows 64-bit (Windows 10+) | `flapxd-v3.1.0.1-win64.zip` | `flapx-qt-v3.1.0.1-win64.zip` |
| Windows 32-bit | `flapxd-v3.1.0.1-win32.zip` | `flapx-qt-v3.1.0.1-win32.zip` |
| macOS, Apple Silicon | `flapxd-v3.1.0.1-macos-arm64.zip` | `FlapX-Qt-v3.1.0.1-macos-arm64.zip` (.dmg inside) |
| macOS, Intel | `flapxd-v3.1.0.1-macos-x86_64.zip` | `FlapX-Qt-v3.1.0.1-macos-x86_64.zip` (.dmg inside) |
| Linux, Ubuntu 22.04+ / Debian 12+ | `flapxd-v3.1.0.1-linux-x86_64.zip` | `flapx-qt-v3.1.0.1-linux-x86_64.zip` |
| Linux, Ubuntu 18.04+ | `flapxd-v3.1.0.1-ubuntu18.04-x86_64.zip` | `flapx-qt-v3.1.0.1-ubuntu18.04-x86_64.zip` |

Every file is a .zip. The macOS daemon's zip also holds a `libs` folder it needs;
keep it next to `flapxd`.

## What's new

- **Thousands separators in the wallet window:** amounts are shown as
  12,483,920.5 instead of 12483920.5 on the overview, transaction list and
  details, send confirmation, coin control and stake report. You can turn it off
  in Settings > Display.
- Display only. Amounts you type, payment links and QR codes, CSV export, and
  amounts copied to the clipboard stay plain numbers, and the daemon and RPC
  output are unchanged, so nothing that reads them is affected.

Also in 3.1.0.0 (if you're coming from 3.0.x): wallets older than 3.0 are
blocked. See [release-notes-3.1.0.0.md](release-notes-3.1.0.0.md).

## Upgrading

- From 3.0.x or 3.1.0.0: just replace the program; nothing else changes.
- From 2.x: back up `wallet.dat`, then follow the
  [3.0.0.0 notes](release-notes-3.0.0.0.md).
- **macOS:** the app isn't notarised by Apple, so the first time, right-click
  FlapX-Qt and choose **Open**, then confirm. For the daemon, clear the download
  flag once in the folder you unzipped it to:
  `xattr -dr com.apple.quarantine flapxd libs`
