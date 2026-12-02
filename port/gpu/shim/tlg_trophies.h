// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once
void TlgTrophiesMenu();
void TlgTrophiesUpdateTextures();
// Trophy pop-up (2026-11-12; steam-deck: the Deckport notice, bottom right, medal + name), with a chime, for each trophy newly earned
// while playing (not for ones recovered from saves). ISS_TROPHY_POPUP=0 turns it off,
// ISS_TROPHY_SOUND=0 only the sound; <data folder>/sounds/trophy.wav replaces the chime.
bool TlgTrophiesToastActive();
void TlgTrophiesToast(float scale);
// steam-deck: the trophies for the View menu's Achievements tab (name, requirement; earned = unix time, 0 earned with
// no date, -1 not earned).
#include <cstdint>
#include <string>
#include <vector>
struct TlgTrophyRow { std::string name, requirement; int64_t earned = -1; };
std::vector<TlgTrophyRow> TlgTrophiesRows(bool* available, std::string* problem);
