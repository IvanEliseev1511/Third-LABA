#include "house.h"

const char *house_type_to_string(house_type_t type)
{
    switch (type) {
        case HOUSE_PANEL:
            return "Panel";

        case HOUSE_BRICK:
            return "Brick";

        case HOUSE_MONOLITHIC:
            return "Monolithic";

        default:
            return "Unknown";
    }
}
