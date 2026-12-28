# libUMP Is trash
## this Following command was run in termux
```ini
~/storage/downloads $ readelf --dyn-syms libUMP.so | grep UND
     0: 00000000     0 NOTYPE  LOCAL  DEFAULT   UND                    2: 00000000     0 FUNC    GLOBAL DEFAULT   UND puts
     3: 00000000     0 FUNC    GLOBAL DEFAULT   UND printf             4: 00000000     0 FUNC    GLOBAL DEFAULT   UND putchar
     5: 00000000     0 FUNC    GLOBAL DEFAULT   UND abort              6: 00000000     0 FUNC    GLOBAL DEFAULT   UND __aeabi_unwind_cpp_pr0                                                              47: 00000000     0 FUNC    GLOBAL DEFAULT   UND munmap
    48: 00000000     0 FUNC    GLOBAL DEFAULT   UND sysconf           49: 00000000     0 FUNC    GLOBAL DEFAULT   UND mmap
    50: 00000000     0 FUNC    GLOBAL DEFAULT   UND ioctl             51: 00000000     0 FUNC    GLOBAL DEFAULT   UND close
    52: 00000000     0 FUNC    GLOBAL DEFAULT   UND open
    54: 00000000     0 FUNC    GLOBAL DEFAULT   UND memcmp
    56: 00000000     0 FUNC    GLOBAL DEFAULT   UND memset
    57: 00000000     0 FUNC    GLOBAL DEFAULT   UND memcpy
    58: 00000000     0 FUNC    GLOBAL DEFAULT   UND free
    60: 00000000     0 FUNC    GLOBAL DEFAULT   UND realloc
    62: 00000000     0 FUNC    GLOBAL DEFAULT   UND malloc
    63: 00000000     0 FUNC    GLOBAL DEFAULT   UND calloc
    65: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_mutex_destroy
    66: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_cond_destroy
    67: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_mutex_unlock
    68: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_mutex_lock
    69: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_cond_signal
    71: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_mutex_trylock
    72: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_cond_wait
    74: 00000000     0 FUNC    GLOBAL DEFAULT   UND gettimeofday
    75: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_cond_timedwait
    77: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_mutexattr_init
    78: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_mutexattr_settype
    79: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_mutex_init
    80: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_mutexattr_destroy
    81: 00000000     0 FUNC    GLOBAL DEFAULT   UND pthread_cond_init
    82: 00000000     0 FUNC    GLOBAL DEFAULT   UND __cxa_finalize
    86: 00000000     0 FUNC    GLOBAL DEFAULT   UND __aeabi_llsr
   100: 00000000     0 OBJECT  GLOBAL DEFAULT   UND __popcount_tab```
