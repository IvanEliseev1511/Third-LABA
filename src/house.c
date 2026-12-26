#include "house.h"
#include <string.h>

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

int house_compare(const house_t *a, const house_t *b) {
    int result = strcmp(a->developer, b->developer);
    if (result != 0)
        return result;

    result = strcmp(a->district, b->district);
    if (result != 0)
        return result;

    if (a->type != b->type)
        return a->type > b->type ? 1 : -1;

    if (a->year != b->year)
        return a->year > b->year ? 1 : -1;

    if (a->has_elevator != b->has_elevator)
        return a->has_elevator ? 1 : -1;

    if (a->has_garbage_chute != b->has_garbage_chute)
        return a->has_garbage_chute ? 1 : -1;

    if (a->apartment_count != b->apartment_count)
        return a->apartment_count > b->apartment_count ? 1 : -1;

    if (a->floor_count != b->floor_count)
        return a->floor_count > b->floor_count ? 1 : -1;

    if (a->average_area != b->average_area)
        return a->average_area > b->average_area ? 1 : -1;

    return 0;
}
