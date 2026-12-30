#ifndef UMBRIELFX_TYPES_SCENE_RECT_H
#define UMBRIELFX_TYPES_SCENE_RECT_H

#include "umbrielfx/types/fx/clipped_region.h"
#include "umbrielfx/types/wlr_scene.h"

/**
 * Change the corner radius of all corners of an existing rectangle node.
 */
void wlr_scene_rect_set_corner_radius(struct wlr_scene_rect* rect, int corner_radius);

/**
 * Change the position and size of an existing rectangle node together. Inside
 * an update batch, a plain rectangle damages only the pixels it leaves or
 * newly covers: those it keeps covering show the same flat color.
 */
void umbrielfx_scene_rect_set_box(struct wlr_scene_rect* rect, int x, int y, int width, int height);

/**
 * Change the rounded corners of an existing rectangle node.
 */
void wlr_scene_rect_set_corner_radii(struct wlr_scene_rect* rect, struct fx_corner_radii);

/**
 * Sets the region where to clip the rect.
 *
 * For there to be corner rounding of the clipped region, the corner radius and
 * corners must be non-zero.
 *
 * NOTE: The positioning is node-relative.
 */
void wlr_scene_rect_set_clipped_region(struct wlr_scene_rect* rect, struct clipped_region clipped_region);

#endif
