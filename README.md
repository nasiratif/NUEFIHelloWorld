# NUEFI Hello World template

This is the template project for my [NUEFI](https://github.com/nasiratif/NUEFI) UEFI development environment.

## Building

This project uses submodules, so it is not recommended that you download this repository as a ZIP. Instead, you should clone the repository:

```bat
git clone https://github.com/nasiratif/NUEFIHelloWorld
```

Afterwards, init submodules:

```bat
git submodule update --init
```

Make sure you have the v145 platform toolset installed for Visual Studio, then open the *NUEFIHelloWorld.slnx* solution. If everything goes well you should be able to just build the project out of the box. The compiled *.efi* file will be placed in the **Build** directory, e.g if you built under the *Debug* configuration targetting *x64*, the *.efi* file will reside in **Build/X64/Debug/efi/boot**.

### QEMU debugging

If you wish to debug your UEFI application directly in Visual Studio, the template contains a sample *.user* file for debugging with QEMU. Note that you may need to run Visual Studio as administrator if you insist on having QEMU installed in the *Program Files* folder.

You may also need a `edk2-i386-vars.fd` file in the **share** folder in QEMU's root. As of writing, the 32-bit version of QEMU already comes with this, but the 64-bit version does not..