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

int main() {
    test_house_type_to_string();
    printf("All house tests passed.\n");
    return 0;
}
