#include <criterion/criterion.h>
#include <stddef.h>

const char *odd_or_even(const int *, size_t);

Test(Sample_Tests, Tests) {
  cr_assert_str_eq(odd_or_even((int[]){0}, 1), "even");
  cr_assert_str_eq(odd_or_even((int[]){1}, 1), "odd");
  cr_assert_str_eq(odd_or_even((int[]){}, 0), "even");
  cr_assert_str_eq(odd_or_even((int[]){0, 1, 5}, 3), "even");
  cr_assert_str_eq(odd_or_even((int[]){0, 1, 3}, 3), "even");
  cr_assert_str_eq(odd_or_even((int[]){1023, 1, 2}, 3), "even");
  cr_assert_str_eq(odd_or_even((int[]){0, -1, -5}, 3), "even");
  cr_assert_str_eq(odd_or_even((int[]){0, -1, -3}, 3), "even");
  cr_assert_str_eq(odd_or_even((int[]){-1023, 1, -2}, 3), "even");
  cr_assert_str_eq(odd_or_even((int[]){0, 1, 2}, 3), "odd");
  cr_assert_str_eq(odd_or_even((int[]){0, 1, 4}, 3), "odd");
  cr_assert_str_eq(odd_or_even((int[]){1023, 1, 3}, 3), "odd");
  cr_assert_str_eq(odd_or_even((int[]){0, -1, 2}, 3), "odd");
  cr_assert_str_eq(odd_or_even((int[]){0, 1, -4}, 3), "odd");
  cr_assert_str_eq(odd_or_even((int[]){-1023, -1, 3}, 3), "odd");
}
