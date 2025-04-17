#ifndef __UTILITY_H
#define __UTILITY_H

#include "cap.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Read the default,allowed and drop capabilities from CAP_FILE */
void get_capabilities(const char *processname, cap_user *);

/* Logger for libunpriv */
void log_cap(const char * format, ...);

#ifdef __cplusplus
}
#endif
#endif
