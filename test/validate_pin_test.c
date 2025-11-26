#include <criterion/criterion.h>
#include <stdbool.h>

bool validate_pin(const char *pin);
void tester(const char *pin, bool expected);

Test(validate_pin, _1_should_return_false_for_pins_with_length_other_than_4_or_6)
{
    tester("1",        false);
    tester("12",       false);
    tester("123",      false);
    tester("12345",    false);
    tester("1234567",  false);
    tester("-1234",    false);
    tester("=12345",   false);
    tester("1.234",    false);
    tester("00000000", false);
}

Test(validate_pin, _2_should_return_false_for_pins_which_contain_characters_other_than_digits)
{
    tester("a234", false);
    tester(".234", false);
}

Test(validate_pin, _3_should_return_true_for_valid_pins)
{
    tester("1234",   true);
    tester("0000",   true);
    tester("1111",   true);
    tester("123456", true);
    tester("098765", true);
    tester("000000", true);
    tester("090909", true);
}

void tester(const char *pin, bool expected) {
    bool submitted = validate_pin(pin);
    cr_assert_eq(
        submitted, expected,
        "< Incorrect Result >\n \npin = %s\n \nSubmitted: %s\nExpected:  %s\n \n",
        pin, submitted ? "true" : "false", expected ? "true" : "false"
    );
}
