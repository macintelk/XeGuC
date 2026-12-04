// XeGuC: entradas do codigo do GuC 70 (kern_guc70.cpp) usadas pelo kern_start.cpp.
#pragma once
#include <Headers/kern_patcher.hpp>
class IOPCIDevice;
extern KernelPatcher::KextInfo xegucTgl;
void xegucSanitize(IOPCIDevice *pci);
void xegucProcessTgl(KernelPatcher &patcher, size_t index, mach_vm_address_t address, size_t size);
void xegucRegSysctls();
