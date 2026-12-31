# development Of honeycomb device tree???
hello... **quarter** Progress
* for Now gpu broken 
* no Wifi
* still Ongoing
**if You would like to contribute I will appreciate it!**

# pre-things!!
1. tutorial Good: https://xdaforums.com/t/compile-your-own-version-of-cm7-possibly-9-and-10-too-the-easy-way.1974420
2. **samsung Vendor blobs of ics needed and patchelf of libUMP required and banish importing of hwcomposer.smdk4x12.so from i9300-vendor-blobs.mk!!**
```ini
git clone --depth=1 -b ics https://github.com/TheMuppets/proprietary_vendor_samsung vendor/samsung && patchelf --add-needed umpire.so vendor/samsung/i9300/proprietary/system/lib/libUMP && sed -i '80d' vendor/samsung/i9300/i9300-vendor-blobs.mk
```
3. `kernel` Is `zImage` compiled of [mine](https://github.com/thankswelcome/android_kernel_samsung_smdk4412)

# thank Them!
# honeycomb Reconstruction
* [froyocomb](https://github.com/froyocomb/android/tree/froyocomb)
## android_device:

* [c1-common](https://github.com/CyanogenMod/android_device_samsung_c1-common) & [galaxys2](https://github.com/CyanogenMod/android_device_samsung_galaxys2)

* [i9300](https://github.com/CyanogenMod/android_device_samsung_i9300)

* [galaxy5](https://github.com/LineageOS/android_device_samsung_galaxy5)

* [s5670](https://github.com/tjstyle/android_device_samsung_s5670)


## android_hardware:

* [samsung](https://github.com/LineageOS/android_hardware_samsung)
