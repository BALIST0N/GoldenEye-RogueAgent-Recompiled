#pragma once
#include "core/input.h"

// A second player in the campaign, on the lower half of the screen. START on the second controller brings them in and
// takes them out. With one controller and player one on the keyboard, START on that one does.
bool CoopActive();                       // the second player is in
void CoopPad(int port, input::Pad& p);   // sees the controllers first; the second one's START stays here
void CoopKeyboard();                     // player one uses the keyboard
