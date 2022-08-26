#ifndef _XT_MSCS_H
#define _XT_MSCS_H

#include <linux/types.h>

struct xt_mscs_tginfo {
    __u8 up_limit;
    __u8 mirror;
};

struct xt_mscs_mtinfo {
    __u8 up_bitmap;
};

#endif /*_XT_MSCS_H*/
