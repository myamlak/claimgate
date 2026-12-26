#include "claimgate/claimgate.hpp"

#include <iostream>

int main() {
    const bool ok = claimgate::IsMet(claimgate::Verdict::Verified);
    std::cout << (ok ? "claimgate ok" : "claimgate not ok") << '\n';
    return ok ? 0 : 1;
}
