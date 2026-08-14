#include "system.hpp"

#include <type_traits>

// Compile-time check that DeviceMonitor::getState is usable through a const
// reference. This guards the const-correctness fix without requiring a real
// udev/io_context runtime setup.
void verifyConstGetState(const DeviceMonitor& monitor, const NBDDevice& device)
{
    static_assert(std::is_invocable_v<decltype(&DeviceMonitor::getState),
                                      const DeviceMonitor&, const NBDDevice&>);
    [[maybe_unused]] StateChange state = monitor.getState(device);
