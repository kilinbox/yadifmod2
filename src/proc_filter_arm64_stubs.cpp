#if defined(__aarch64__) || defined(__arm64__)
#include "common.h"
extern proc_filter_t get_main_proc(int bits, bool sp_check, bool has_edeint, arch_t arch);
proc_filter_t get_main_proc_sse2(int bits, bool sp_check, bool has_edeint, arch_t arch) { return get_main_proc(bits, sp_check, has_edeint, arch); }
proc_filter_t get_main_proc_ssse3(int bits, bool sp_check, bool has_edeint, arch_t arch) { return get_main_proc(bits, sp_check, has_edeint, arch); }
proc_filter_t get_main_proc_sse41(int bits, bool sp_check, bool has_edeint, arch_t arch) { return get_main_proc(bits, sp_check, has_edeint, arch); }
proc_filter_t get_main_proc_avx(int bits, bool sp_check, bool has_edeint, arch_t arch) { return get_main_proc(bits, sp_check, has_edeint, arch); }
proc_filter_t get_main_proc_avx2(int bits, bool sp_check, bool has_edeint, arch_t arch) { return get_main_proc(bits, sp_check, has_edeint, arch); }
#endif
