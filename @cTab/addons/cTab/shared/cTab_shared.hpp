#ifndef CTAB_SHARED_HPP
#define CTAB_SHARED_HPP

// Background definition
// width in pixels
#undef GUI_GRID_PX_W
#define GUI_GRID_PX_W 2048
// hight in pixels
#undef GUI_GRID_PX_H
#define GUI_GRID_PX_H 2048

// Base bacros to convert pixel space to screen space
#define pxToScreen_X(PIXEL) (PIXEL) / GUI_GRID_PX_W * GUI_GRID_W + GUI_GRID_X
#define pxToScreen_Y(PIXEL) (PIXEL) / GUI_GRID_PX_H * GUI_GRID_H + GUI_GRID_Y
#define pxToScreen_W(PIXEL) (PIXEL) / GUI_GRID_PX_W * GUI_GRID_W
#define pxToScreen_H(PIXEL) (PIXEL) / GUI_GRID_PX_H * GUI_GRID_H

#endif // CTAB_SHARED_HPP
