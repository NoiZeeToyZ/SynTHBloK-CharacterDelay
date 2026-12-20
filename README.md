# CHARACTER DELAY

A free VCV Rack 2 module by **NoiZee ToyZ**, part of **[SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK)**.

> **To use it, install SynTHBloK.** This repo shows the module's code, pictures and history. The module itself ships
> in SynTHBloK 2.4.1, the one free plugin with all 31 NoiZee ToyZ modules, so it never shows up twice in your rack.
> In VCV Rack: **Library**, search **SynTHBloK**, **Add**. Or download it from the [SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases).

<img src="images/FX.png" height="380" alt="Character Delay in VCV Rack">

A stereo delay with eight characters, from clean to tape to reverse. On the panel it is named DELAY.

## First patch

1. Patch your sound into **IN L**, or both inputs for stereo.
2. Patch **L** and **R** out to your mixer.
3. Click a character on the screen, then set **TIME**, **FBK** and **MIX**.
4. To lock it to your song, patch a clock into **CLK**.

## Characters

| Name | Sound |
|---|---|
| **CLEAN** | Plain repeats |
| **TAPE** | Warm, with wow and flutter |
| **ANALOG** | Darker, like an old bucket-brigade delay |
| **MODERN** | Very clean, softened hits, a little wider |
| **PING** | Bounces from side to side |
| **DYNAMIC** | Repeats that react to how loud you play |
| **SPACE** | Smeared and wide, close to a reverb |
| **REVERSE** | Plays each chunk backwards |

## Controls

| Control | What it does |
|---|---|
| **TIME** | Delay time, when there is no clock |
| **FBK** | How many repeats |
| **MIX** | Clean to delayed |
| **TONE** | Dark to bright repeats |
| **DEPTH**, **RATE** | Amount and speed of the wobble |
| **DUCK** | Pushes the repeats down while you play |
| **WIDTH** | Stereo width of the repeats |
| **HOLD** | Loops what is in the delay and lets nothing new in |
| **CLEAR** | Empties the delay |
| **DIV** (on the screen) | With a clock, the delay is the whole beat pulse, 3/4 of it or 2/3 of it. Click or scroll to change it. |

## Jacks

The jack below each knob is its CV input.

| Jack | What it does |
|---|---|
| **CLK** | Clock |
| **IN L**, **IN R** | Audio in. A mono cable in L feeds both sides. |
| **L**, **R** | Audio out |
| **SIDE** | Only the difference between left and right |

## In this repo

Module: **Character Delay**. Code as in SynTHBloK 2.4.1:

- [`src/BoldFont.hpp`](src/BoldFont.hpp)
- [`src/JackRings.hpp`](src/JackRings.hpp)
- [`src/NztGrayKnob.hpp`](src/NztGrayKnob.hpp)
- [`src/NztTitleFont.hpp`](src/NztTitleFont.hpp)
- [`src/OledUi.hpp`](src/OledUi.hpp)
- [`src/SynTHBloKFXModule.cpp`](src/SynTHBloKFXModule.cpp)
- [`src/plugin.hpp`](src/plugin.hpp)

To build it, build the whole plugin: [NoiZeeToyZ/SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK) (`make`, `make dist`, `make install`).

## History

- [This repo's history](https://github.com/NoiZeeToyZ/SynTHBloK-CharacterDelay/commits): from when CHARACTER DELAY was its own plugin, then these updates from SynTHBloK
- [Every change to `src/SynTHBloKFXModule.cpp` in SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK/commits/master/src/SynTHBloKFXModule.cpp)
- [All SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases)

## Licence

GPL-3.0-or-later (see `LICENSE.txt`). The SynTHBloK and NoiZee ToyZ names and logos are not covered by the licence.

[NoiZee ToyZ on GitHub](https://github.com/NoiZeeToyZ) · [noizeetoyz.liquidnick.com](https://noizeetoyz.liquidnick.com)
