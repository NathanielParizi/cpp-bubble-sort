#pragma once

#include <algorithm>
#include <limits>
#include <random>
#include <vector>

namespace practice {

inline void sort_values(std::vector<int>& a) {
    for (auto end=a.size();end>1;--end) {
        bool changed=false;
        for (std::size_t i=1;i<end;++i) if (a[i-1]>a[i]) {
            std::swap(a[i-1],a[i]); changed=true;
        }
        if (!changed) return;
    }
}

} // namespace practice
