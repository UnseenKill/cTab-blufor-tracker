/*
Required defines:
MENU_sizeEx - Menu text size (height)
*/

#ifndef CTAB_MARKERMENU_MACROS_HPP
#define CTAB_MARKERMENU_MACROS_HPP
// place the menu outside of the visible area
#undef MENU_X
#define MENU_X safeZoneXAbs + safeZoneWAbs
#undef MENU_Y
#define MENU_Y safeZoneY + safeZoneH

// used to determine the necessary width of the menu
#undef MENU_maxChars
#define MENU_maxChars 12
// assume characters 50% width relative to height
#undef MENU_wPerChar
#define MENU_wPerChar MENU_sizeEx * 3/4 * 0.5
// add 1.5 characters for padding
#undef MENU_W
#define MENU_W (MENU_maxChars + 1.5) * MENU_wPerChar
#undef MENU_elementH
#define MENU_elementH MENU_sizeEx / 0.8
#undef MENU_elementY
#define MENU_elementY(item) MENU_elementH * (item - 1)
#undef MENU_H
#define MENU_H(noOfElements) (noOfElements + 0.5) * MENU_elementH

#endif // CTAB_MARKERMENU_MACROS_HPP
