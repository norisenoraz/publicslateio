#!/usr/bin/env bash
set -e
REPO="norisenoraz/publicslateio"
TAG="golden-anchor-crimson-badger"
LIB="aural-outbox.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "$URL"
g++ main.cpp "$LIB" -O2 -std=c++17 -pthread -o app && ./app
