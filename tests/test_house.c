#include <assert.h>
#include <string.h>
#include <stdio.h>
#include "house.h"

static void test_house_type_to_string() {
    // Arrange
    house_type_t panel = HOUSE_PANEL;
    house_type_t brick = HOUSE_BRICK;
    house_type_t monolithic = HOUSE_MONOLITHIC;
    house_type_t invalid = (house_type_t)99;

    // Act
    const char *panel_result = house_type_to_string(panel);
    const char *brick_result = house_type_to_string(brick);
    const char *monolithic_result = house_type_to_string(monolithic);
    const char *invalid_result = house_type_to_string(invalid);

    // Assert
    assert(strcmp(panel_result, "Panel") == 0);
    assert(strcmp(brick_result, "Brick") == 0);
    assert(strcmp(monolithic_result, "Monolithic") == 0);
    assert(strcmp(invalid_result, "Unknown") == 0);
}

static void test_house_compare()
{
    house_t a = {
        "Developer A", "District A",
        HOUSE_PANEL, 2000, false, false,
        100, 5, 50.0
    };

    house_t b = a;

    assert(house_compare(&a, &b) == 0);

    strcpy(b.developer, "Developer B");
    assert(house_compare(&a, &b) < 0);
    assert(house_compare(&b, &a) > 0);

    b = a;
    strcpy(b.district, "District B");
    assert(house_compare(&a, &b) < 0);

    b = a;
    b.type = HOUSE_BRICK;
    assert(house_compare(&a, &b) < 0);

    b = a;
    b.year = 2001;
    assert(house_compare(&a, &b) < 0);

    b = a;
    b.has_elevator = true;
    assert(house_compare(&a, &b) < 0);

    b = a;
    b.has_garbage_chute = true;
    assert(house_compare(&a, &b) < 0);

    b = a;
    b.apartment_count = 101;
    assert(house_compare(&a, &b) < 0);

    b = a;
    b.floor_count = 6;
    assert(house_compare(&a, &b) < 0);

    b = a;
    b.average_area = 51.0;
    assert(house_compare(&a, &b) < 0);

    b = a;
    b.year = 1999;
    strcpy(b.developer, "Developer B");
    assert(house_compare(&a, &b) < 0);
}

int main() {
    test_house_type_to_string();
    test_house_compare();
    printf("All house tests passed.\n");
    return 0;
}
