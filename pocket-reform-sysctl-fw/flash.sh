#!/bin/bash
set -x
sudo reform-mcu-tool bootsel pocket-sysctl-1.0
sleep 1.0
sudo picotool load build/sysctl.uf2
sudo picotool reboot

