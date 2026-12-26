#include <stdio.h>
#include "house.h"

int main() {
    printf("%s\n", house_type_to_string(HOUSE_PANEL));
    printf("%s\n", house_type_to_string(HOUSE_BRICK));
    printf("%s\n", house_type_to_string(HOUSE_MONOLITHIC));
    return 0;
}
