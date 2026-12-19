#if defined(__has_include)
#if __has_include("cr_dyn_id.h")
#include "cr_dyn_id.h"
#endif
#endif
#ifndef CR_INFER_DYN_ID
#define CR_INFER_DYN_ID cr_infer_tidy_fallback
#endif

int cr_infer_tidy_bug(void) {
    int *CR_INFER_DYN_ID = 0;
    return *CR_INFER_DYN_ID;
}
