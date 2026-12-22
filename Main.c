#include <NuefiCommon.h>

EFI_STATUS
EFIAPI
UefiMain(
	EFI_HANDLE ImageHandle,
	EFI_SYSTEM_TABLE* SystemTable)
{
	SystemTable->ConOut->OutputString(SystemTable->ConOut, L"Hello world!\r\n");
	return EFI_SUCCESS;
}