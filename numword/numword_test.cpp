// numword-test.cpp

#include <format>
#include "numword.h"

// format-style print()
constexpr void print(const std::string_view str_fmt, auto&&... args) {
    fputs(std::vformat(str_fmt, std::make_format_args(args...)).c_str(), stdout);
}

template<>
struct std::formatter<bw::numword> : std::formatter<std::string_view> {
    template<typename FormatContext>
    auto format(const bw::numword& nw, FormatContext& ctx) const {
        bw::numword temp{nw};
        return std::format_to(ctx.out(), "{}", temp.words());
    }
};

int main() {
    bw::numword nw{};
    uint64_t n{};

    print("n is {}, {}\n", nw.getnum(), nw);

    nw = 3; print("n is {}, {}\n", nw.getnum(), nw);
    nw = 47; print("n is {}, {}\n", nw.getnum(), nw);
    nw = 73; print("n is {}, {}\n", nw.getnum(), nw);
    nw = 1492; print("n is {}, {}\n", nw.getnum(), nw);
    nw = 10012; print("n is {}, {}\n", nw.getnum(), nw);
    
    n = 100073; print("n is {}, {}\n", n, bw::numword{n});
    n = 1000000; print("n is {}, {}\n", n, bw::numword{n});
    n = 1000000001; print("n is {}, {}\n", n, bw::numword{n});
    n = 123000000000; print("n is {}, {}\n", n, bw::numword{n});

    n = 474142398123; print("n is {}, {}\n", n, nw(n));
    n = 1474142398007; print("n is {}, {}\n", n, nw(n));
    n = 999000000000000; print("n is {}, {}\n", n, nw(n));
    n = 999999999999999999; print("n is {}, {}\n", n, nw(n));
    n = 1000000000000000000; print("n is {}, {}\n", n, nw(n));
}
