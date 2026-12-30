# libUMP Is trash
* this Following command was run in termux
```ini
~/storage/downloads $ readelf --dyn-syms libUMP.so | grep UND
    86: 00000000     0 FUNC    GLOBAL DEFAULT   UND __aeabi_llsr
   100: 00000000     0 OBJECT  GLOBAL DEFAULT   UND __popcount_tab
```
## got Them...
- [x] __popcount_tab
- [x] __aeabi_llsr

* this Will be umpire.so
* patchelf LibUmp to use my umpire.so
