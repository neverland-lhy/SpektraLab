/* Built without Lensfun: the host still speaks the whole protocol, and lens
 * correction is reported as unavailable rather than guessed. */
#include "lens_correction.hpp"

namespace spkhost {

void lens_database(const std::filesystem::path&) {}

LensCorrectionInfo inspect_lens(const Probe&)
{
    LensCorrectionInfo info;
    info.reason = "lens correction is not built in this host";
    return info;
}

bool correct_lens(FloatImage&, Probe&, std::string& error)
{
    error = "lens correction is not built in this host";
    return false;
}

} // namespace spkhost
