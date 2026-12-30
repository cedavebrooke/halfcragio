#!/usr/bin/env bash
set -e
LIB="airy-arcade.a"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/cedavebrooke/halfcragio/releases/download/clever-ember-golden-forest/airy-arcade.a"
g++ -std=c++17 -O2 -pthread -o app main.cpp still_bridge.cpp "$LIB" && ./app
