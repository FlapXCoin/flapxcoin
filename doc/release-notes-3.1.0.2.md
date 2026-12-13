FlapX 3.1.0.2
=============

Find peers right away from the Peers tab.

## Downloads

| Platform | Daemon | GUI wallet |
|---|---|---|
| Windows 64-bit (Windows 10+) | `flapxd-v3.1.0.2-win64.zip` | `flapx-qt-v3.1.0.2-win64.zip` |
| Windows 32-bit | `flapxd-v3.1.0.2-win32.zip` | `flapx-qt-v3.1.0.2-win32.zip` |
| macOS, Apple Silicon | `flapxd-v3.1.0.2-macos-arm64.zip` | `FlapX-Qt-v3.1.0.2-macos-arm64.zip` (.dmg inside) |
| macOS, Intel | `flapxd-v3.1.0.2-macos-x86_64.zip` | `FlapX-Qt-v3.1.0.2-macos-x86_64.zip` (.dmg inside) |
| Linux, Ubuntu 22.04+ / Debian 12+ | `flapxd-v3.1.0.2-linux-x86_64.zip` | `flapx-qt-v3.1.0.2-linux-x86_64.zip` |
| Linux, Ubuntu 18.04+ | `flapxd-v3.1.0.2-ubuntu18.04-x86_64.zip` | `flapx-qt-v3.1.0.2-ubuntu18.04-x86_64.zip` |

Every file is a .zip. The macOS daemon's zip also holds a `libs` folder it needs;
keep it next to `flapx## What's new

Two new buttons at the top of the **Peers** tab (Help > Debug window > Peers),
for when the wallet has too few connections and you don't want to wait:

- **Try seed nodes** looks the FlapX seed servers up again and tries every
  seed node at once (up to 1 minute).
- **Try all known peers** tries every peer address the wallet knows from its
  peers file, many at a time, ones it has connected to before first (up to 5
  minutes).

Both stop as soon as the wallet's connection slots are full, and follow the
same rules as normal connections (one peer per network, banned peers skipped,
wallets older than 3.0 still refused). The peer summary shows "looking for
peers..." while a search runs.

The daemon has the same as an RPC command: `findpeers seeds` or `findpeers all`
(the default).

Also in 3.1.0.1: thousands separators in displayed amounts. In 3.1.0.0:
wallets older than 3.0 are blocked. See
[release-notes-3.1.0.1.md](release-notes-3.1.0.1.md) and
[release-notes-3.1.0.0.md](release-notes-3.1.0.0.md).

d).

## Upgrading

- From 3.0.x or 3.1.x: just replace the program; nothing else changes.
- From 2.x: back up `wallet.dat`, then follow the
  [3.0.0.0 notes](release-notes-3.0.0.0.md).
- **macOS:** the app isn't notarised by Apple, so the first time, right-click
  FlapX-Qt and choose **Open**, then confirm. For the daemon, clear the download
  flag once in the folder you unzipped it to:
  `xattr -dr com.apple.quarantine flapxd libs`
