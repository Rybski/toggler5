#pragma once

#include "quantum.h"

// This defines a layout macro that matches your 1x5 design
#define LAYOUT_ortho_1x5( \
    k00, k01, k02, k03, k04 \
) { \
    { k00, k01, k02, k03, k04 } \
}
