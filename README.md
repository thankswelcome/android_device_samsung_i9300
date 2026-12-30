# development Paused
hello... **half Progress but not enough**
* for Now gpu is being tested: [umpire](https://github.com/thankswelcome/android_device_samsung_i9300/tree/gingerbread/umpire) (crappy Name sorry)
* wifi isn't added yet...

**if You would like to contribute I will appreciate it!**

# pre-things!!
1. tutorial Good: https://xdaforums.com/t/compile-your-own-version-of-cm7-possibly-9-and-10-too-the-easy-way.1974420
2. samsung Vendor blobs of ics needed and patchelf of libUMP required
```ini
git clone --depth=1 -b ics https://github.com/TheMuppets/proprietary_vendor_samsung vendor/samsung && patchelf --add-needed umpire.so vendor/samsung/proprietary/system/lib/libUMP
```
3. `kernel` Is `zImage` compiled of [mine](https://github.com/thankswelcome/android_kernel_samsung_smdk4412)
4. copy The `cyanogen_i9300.mk` to cm7 `vendor/cyanogen/products/` but There's other way to work that I can't do

# thank Them!
android_device:

* [c1-common](https://github.com/CyanogenMod/android_device_samsung_c1-common) & [galaxys2](https://github.com/CyanogenMod/android_device_samsung_galaxys2)

* [i9300](https://github.com/CyanogenMod/android_device_samsung_i9300)

* [galaxy5](https://github.com/LineageOS/android_device_samsung_galaxy5)

* [s5670](https://github.com/tjstyle/android_device_samsung_s5670)


android_hardware:

* [samsung](https://github.com/LineageOS/android_hardware_samsung)
