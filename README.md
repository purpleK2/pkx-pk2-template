# pkeX-purplek2 project template
Template project that generates purplek2-compatible, pkeX-compliant kernel modules.

# Building
The executable and the module are split in two separate steps.
To build the executable, just do the usual Meson burocracy:
```bash
meson setup build
meson compile -C build
````
naturally, a C compiler is required other than the Meson build system.
Meson downloads both the kernel headers to build the module executable and the pkeX generator executable.
You should obviously change the module executable name for later.

After building the executable, edit the `config.ini` according to the [configuration format for pkex-tool](https://github.com/purpleK2/pkex-tool/blob/master/CONFIG.md), and change the `ELF` and `CFG` variables in the `genpkx` script accordingly. The output module will be saved in `build` and will be named the same as the executable.

Run the script:
```sh
./genpkx
```
