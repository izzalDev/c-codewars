#include <stddef.h>

const char *odd_or_even(const int v[/* sz */], size_t sz) {
  int sum = 0;

  for (unsigned i = 0; i < sz; i++) {
    sum += v[i];
  }

  return (sum % 2) ? "odd" : "even";
}
