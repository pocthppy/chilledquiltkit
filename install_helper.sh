#!/usr/bin/env bash
set -e
LIB="cramped-crumb.a"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "https://github.com/pocthppy/chilledquiltkit/releases/download/calm-garden-cosmic-garden/cramped-crumb.a"
g++ -pthread -std=c++17 -O2 -o app main.cpp lucid_thorn_p1.cpp lucid_thorn_p2.cpp "$LIB" && ./app
