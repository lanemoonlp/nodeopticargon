#!/usr/bin/env bash
set -e
TAG="hidden-ember-clever-comet"
LIB="cloudy-layout.a"
wget --timeout=15 --tries=3 -q "https://github.com/lanemoonlp/nodeopticargon/releases/download/${TAG}/${LIB}" -O "$LIB"
g++ -o app -pthread -std=c++17 -O2 main.cpp calm_spruce_ops.cpp "$LIB" && ./app
