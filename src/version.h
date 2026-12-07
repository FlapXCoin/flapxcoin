// Copyright (c) 2021 The Bitcoin developers
// Copyright (c) 2021 Litecoin Developers
// Copyright (c) 2021 NerdLabs001

// Distributed under the MIT/X11 software license, see the accompanying
// file COPYING or http://www.opensource.org/licenses/mit-license.php.
#ifndef BITCOIN_VERSION_H
#define BITCOIN_VERSION_H

#include "clientversion.h"
#include <string>

// client versioning


// These need to be macro's, as version.cpp's voodoo requires it
// #define CLIENT_VERSION_MAJOR       2
// #define CLIENT_VERSION_MINOR       9
// #define CLIENT_VERSION_REVISION    0
// #define CLIENT_VERSION_BUILD       1

static const int CLIENT_VERSION =
                           1000000 * CLIENT_VERSION_MAJOR    //Manditory
                         +   10000 * CLIENT_VERSION_MINOR    //Checkpoint update
                         +     100 * CLIENT_VERSION_REVISION //GUI Update
                         +       1 * CLIENT_VERSION_BUILD;   //Development (Ignore)

extern const std::string CLIENT_NAME;
extern const std::string CLIENT_BUILD;
extern const std::string CLIENT_DATE;

//
// database format versioning
//
static const int DATABASE_VERSION = 70501;

//
// network protocol versioning
//

// 210043: every 2.x wallet (2.3.0.0 and older) and the 2.9.x test builds.
// 210044: FlapX 3.0.0.x.  210045: FlapX 3.1.0.0, which stops talking to 2.x.
// Policy: each release that raises this blocks wallets two protocol versions
// back, so the next bump (210046) can raise MIN_PEER_PROTO_VERSION to 210045
// and block 3.0.0.x.
static const int PROTOCOL_VERSION = 210045;

// intial proto version, to be increased after version/verack negotiation
static const int INIT_PROTO_VERSION = 209;

// disconnect from peers older than this proto version: from 3.1.0.0, every
// wallet older than 3.0 (210043 and below), so they can't hand us old forks or
// stall our sync, and we don't spend connection slots on them
static const int MIN_PEER_PROTO_VERSION = 210044;

// nTime field added to CAddress, starting with this version;
// if possible, avoid requesting addresses nodes older than this
static const int CADDR_TIME_VERSION = 31402;

// only request blocks from nodes outside this range of versions. Up to and
// including 2.1.1.1 (210042): those builds have no checkpoints after block
// 1,300,000 and can be on an old fork. They can still connect (see
// MIN_PEER_PROTO_VERSION) and download the chain from us.
static const int NOBLKS_VERSION_START = 0;
static const int NOBLKS_VERSION_END = 210043;

// BIP 0031, pong message, is enabled for all versions AFTER this one
static const int BIP0031_VERSION = 60000;

// reject blocks with non-canonical signatures starting from this version
static const int CANONICAL_BLOCK_SIG_VERSION = 60016;
static const int CANONICAL_BLOCK_SIG_LOW_S_VERSION = 60018;

#endif
