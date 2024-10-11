#!/bin/bash

set -e

keymap=wynand
./util/docker_cmd.sh qmk compile -kb keychron/k8_pro/ansi/rgb -km $keymap
