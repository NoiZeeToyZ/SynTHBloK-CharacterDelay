# SynTHBloK Character Delay

[![Support NoiZee ToyZ](https://img.shields.io/badge/%E2%99%A5%20Support-NoiZee%20ToyZ-ff8a1e)](https://donate.stripe.com/3cIaEX3c8cro4CY5AN4sE00) [![Fuzz test](https://github.com/NoiZeeToyZ/SynTHBloK-CharacterDelay/actions/workflows/fuzz.yml/badge.svg)](https://github.com/NoiZeeToyZ/SynTHBloK-CharacterDelay/actions/workflows/fuzz.yml)

A free VCV Rack 2 plugin by **NoiZee ToyZ** (part of the SynTHBloK series).

![Character Delay](images/FX.png)

| Module | What it does |
|---|---|
| **Character Delay** | Stereo delay with eight characters (clean, tape, analog, modern, ping-pong, dynamic, space, reverse), clock sync, hold and clear |

## Install

In VCV Rack 2: **Library**, search **SynTHBloK Character Delay**, **Add**.

## Build

```
make RACK_DIR=/path/to/Rack-SDK   # or: make dist / make install
```

## Testing

Every module is fuzz-tested on each change and weekly: built with AddressSanitizer + UBSan and given thousands of random actions (knobs, 0-16 channel inputs, NaN / Inf voltages, sample-rate changes, reset / bypass, save + load). See the Fuzz badge above. It uses the public [Fuzzy Wuzzy Bear](https://github.com/NoiZeeToyZ/vcv-fuzz-action) GitHub Action.

## Licence

GPL-3.0-or-later (see `LICENSE.txt`). The SynTHBloK and NoiZee ToyZ names and logos are not covered by the licence.
