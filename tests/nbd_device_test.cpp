#include "system.hpp"

#include <cassert>

int main()
{
    const NBDDevice valid(NBDDevice::nbd0);
    const NBDDevice invalid;

    // operator bool must be usable on const NBDDevice objects.
    assert(valid);
    assert(!invalid);

    // Ensure unknown value still evaluates to false and known values true.
    assert(static_cast<bool>(valid) == true);
    assert(static_cast<bool>(invalid) == false);

    return 0;
