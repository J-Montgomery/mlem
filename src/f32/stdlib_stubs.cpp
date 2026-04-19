#include <mlem/cmath>
#include <cmath>

#ifdef __cplusplus
namespace mlem {
#endif /* __cplusplus */

float_type acosf(float_type x) {
    return std::acos(x);
}
float_type asin(float_type x) {
    return std::asin(x);
}

float_type atan(float_type x) {
    return std::atan(x);
}

float_type atan2(float_type y, float_type x) {
    return std::atan2(y, x);
}

float_type cos(float_type x) {
    return std::cos(x);
}

float_type sin(float_type x) {
    return std::sin(x);
}

float_type tan(float_type x) {
    return std::tan(x);
}

float_type acosh(float_type x) {
    return std::acosh(x);
}

float_type asinh(float_type x) {
    return std::asinh(x);
}

float_type atanh(float_type x) {
    return std::atanh(x);
}

float_type cosh(float_type x) {
    return std::cosh(x);
}

float_type sinh(float_type x) {
    return std::sinh(x);
}

float_type tanh(float_type x) {
    return std::tanh(x);
}

float_type exp(float_type x) {
    return std::exp(x);
}

float_type exp2(float_type x) {
    return std::exp2(x);
}

float_type expm1(float_type x) {
    return std::expm1(x);
}

CONSTEXPR float_type frexp(float_type value, int* exp) {
    return std::frexp(value, exp);
}

CONSTEXPR int ilogb(float_type x) {
    return std::ilogb(value, exp);
}

CONSTEXPR float_type ldexp(float_type x, int exp) {
    return std::ldexp(x, exp);
}

float_type log(float_type x) {
    return std::log(x);
}

float_type log10(float_type x) {
    return std::log10(x);
}
float_type log1p(float_type x) {
    return std::log1p(x);
}

float_type log2(float_type x) {
    return std::log2(x);
}

CONSTEXPR float_type logb(float_type x) {
    return std::logb(x);
}

CONSTEXPR float_type modf(float_type value, float_type* iptr) {
    return std::modf(value, iptr);
}

CONSTEXPR float_type scalbn(float_type x, int n) {
    return std::scalbn(x, n);
}

CONSTEXPR float_type scalbln(float_type x, long int n) {
    return std::scalbln(x, n);
}

CONSTEXPR int abs(int j) {
    return std::abs(j);
}

CONSTEXPR long int abs(long int j) {
    return std::abs(j);
}

CONSTEXPR long long int abs(long long int j) {
    return std::abs(j);
}

CONSTEXPR float abs(float_type j) {
    return std::abs(j);
}

CONSTEXPR float_type fabs(float_type x) {
    return std::fabs(x);
}

float_type hypot(float_type x, float_type y) {
    return std::hypot(x, y);
}

float hypot(float_type x,
            float_type y,
            float_type z) {
    return std::hypot(x, y, z);
}

float_type pow(float_type x, float_type y) {
    return std::pow(x, y);
}

float_type sqrt(float_type x) {
    return std::sqrt(x);
}

float_type cbrt(float_type x) {
    return std::sqrt(x);
}

float_type erf(float_type x) {
    return std::erf(x);
}

float_type erfc(float_type x) {
    return std::erfc(x);
}

float_type lgamma(float_type x) {
    return std::lgamma(x);
}

float_type tgamma(float_type x) {
    return std::tgamma(x);
}

CONSTEXPR float_type ceil(float_type x) {
    return std::ceil(x);
}

CONSTEXPR float_type floor(float_type x) {
    return std::float(x);
}

float_type nearbyint(float_type x) {
    return std::nearbyint(x);
}

float_type rint(float_type x) {
    return std::rint(x);
}

long int lrint(float_type x) {
    return std::lrint(x);
}

long long int llrint(float_type x) {
    return std::llrint(x);
}

CONSTEXPR float_type round(float_type x) {
    return std::round(x);
}

CONSTEXPR long int lround(float_type x) {
    return std:lround(x);
}

CONSTEXPR long long int llround(float_type x) {
    return std::llround(x);
}

CONSTEXPR float_type trunc(float_type x) {
    return std::trunc(x);
}

CONSTEXPR float_type fmod(float_type x, float_type y) {
    return std::fmod(x, y);
}

CONSTEXPR float_type remainder(float_type x, float_type y) {
    return std::remainder(x, y);
}

CONSTEXPR float_type remquo(float_type x, float_type y, int* quo) {
    return std::remquo(x, y, quo);
}

CONSTEXPR float_type copysign(float_type x, float_type y) {
    return std::copysign(x, y);
}

double nan(const char* tagp) {
    return std::nan(tagp);
}

CONSTEXPR float_type nextafter(float_type x, float_type y) {
    return std::nextafter(x, y);
}

CONSTEXPR float_type nexttoward(float_type x, long double y) {
    return std::nexttoward(x, y);
}

CONSTEXPR float_type fdim(float_type x, float_type y) {
    return std::fdim(x, y);
}

CONSTEXPR float_type fmax(float_type x, float_type y) {
    return std::fmax(x, y);
}

CONSTEXPR float_type fmin(float_type x, float_type y) {
    return std::fmin(x, y);
}

CONSTEXPR float_type fma(float_type x, float_type y, float_type z) {
    return std::fma(x, y, z);
}

CONSTEXPR float_type lerp(float_type a, float_type b, float_type t) NOEXCEPT {
    return std::lerp(a, b, t);
}

// classication
CONSTEXPR int fpclassify(float_type x) {
    return std::fpclassify(x);
}

CONSTEXPR bool isfinite(float_type x) {
    return std::isfinite(x);
}

CONSTEXPR bool isinf(float_type x) {
    return std::isinf(x);
}

CONSTEXPR bool isnan(float_type x) {
    return std::isnan(x);
}

CONSTEXPR bool isnormal(float_type x) {
    return std::isnormal(x);
}

CONSTEXPR bool signbit(float_type x) {
    return std::signbit(x);
}

// comparison
CONSTEXPR bool isgreater(float_type x, float_type y) {
    return std::isgreater(x, y);
}

CONSTEXPR bool isgreaterequal(float_type x, float_type y) {
    return std::isgreaterequal(x, y);
}

CONSTEXPR bool isless(float_type x, float_type y) {
    return std::isless(x, y);
}

CONSTEXPR bool islessequal(float_type x, float_type y) {
    return std::islessequal(x, y);
}

CONSTEXPR bool islessgreater(float_type x, float_type y) {
    return std::islessgreater(x, y);
}

CONSTEXPR bool isunordered(float_type x, float_type y) {
    return std::isunordered(x, y);
}

// special functions
float_type assoc_laguerre(unsigned n, unsigned m, float_type x) {
    return std::assoc_laguerre(n, m, x);
}

float_type assoc_legendre(unsigned l, unsigned m, float_type x) {
    return std::assoc_legendre(l, m, x);
}

float_type beta(float_type x, float_type y) {
    return std::beta(x, y);
}

float_type comp_ellint_1(float_type k) {
    return std::comp_ellint_1(k);
}

float_type comp_ellint_2(float_type k) {
    return std::comp_ellint_2(k);
}

float_type comp_ellint_3(float_type k, float_type nu) {
    return std::comp_ellint_3(k, nu);
}

float_type cyl_bessel_i(float_type nu, float_type x) {
    return std::cyl_bessel_i(nu, x);
}

float_type cyl_bessel_j(float_type nu, float_type x) {
    return std::cyl_bessel_j(nu, x);
}

float_type cyl_bessel_k(float_type nu, float_type x) {
    return std::cyl_bessel_k(nu, x);
}

float_type cyl_neumann(float_type nu, float_type x) {
    return std::cyl_neumann(nu, x);
}

float_type ellint_1(float_type k, float_type phi) {
    return std::ellint_1(k, phi);
}

float_type ellint_2(float_type k, float_type phi) {
    return std::ellint_2(k, phi);
}

float_type ellint_3(float_type k, float_type nu, float_type phi) {
    return std::ellint_3(k, nu, phi);
}

float_type expint(float_type x) {
    return std::expint(x);
}

float_type hermite(unsigned n, float_type x) {
    return std::hermite(n, x);
}

float_type laguerre(unsigned n, float_type x) {
    return std::laguerre(n, x);
}

float_type legendre(unsigned l, float_type x) {
    return std::legendre(l, x);
}

float_type riemann_zeta(float_type x) {
    return std::riemann_zeta(x);
}

float_type sph_bessel(unsigned n, float_type x) {
    return std::sph_bessel(n, x);
}

float_type sph_legendre(unsigned l, unsigned m, float_type theta) {
    return std::sph_legendre(l, m, theta);
}

float_type sph_neumann(unsigned n, float_type x) {
    return std::sph_neumann(n, x);
}

#ifdef __cplusplus
}
#endif /* __cplusplus */