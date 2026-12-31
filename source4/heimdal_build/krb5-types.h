/* krb5-types.h -- this file was generated for i686-pc-linux-gnu by
                   $Id: bits.c,v 1.23 2005/01/05 15:22:02 lha Exp $ */

#ifndef __samba_krb5_types_h__
#define __samba_krb5_types_h__

#include "replace.h"
#include "system/network.h"

#if defined USING_SYSTEM_KRB5 && defined HEIMDAL_KRB5_TYPES_PATH
#include HEIMDAL_KRB5_TYPES_PATH
#elif defined USING_SYSTEM_KRB5 && defined __GNUC__
/* krb5-config was not found: use the system header this file shadows */
#include_next <krb5-types.h>
#else
typedef socklen_t krb5_socklen_t;
typedef int krb5_socket_t;
typedef ssize_t krb5_ssize_t;
#endif

/* Used by newer Heimdal headers, but not defined by older krb5-types.h */
#ifndef HEIMDAL_WARN_UNUSED_RESULT_ATTRIBUTE
#define HEIMDAL_WARN_UNUSED_RESULT_ATTRIBUTE
#endif

#endif /* __samb_krb5_types_h__ */
