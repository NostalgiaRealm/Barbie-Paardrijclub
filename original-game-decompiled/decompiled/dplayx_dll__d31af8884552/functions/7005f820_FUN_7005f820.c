
/* ==== FUN_7005f820 @ 7005f820 ==== 
 * signature: undefined4 __cdecl FUN_7005f820(LPVOID param_1)
 * body: 7005f820-7005f944
 */

undefined4 __cdecl FUN_7005f820(LPVOID param_1)

{
  int iVar1;
  
  if (*(LPCVOID *)((int)param_1 + 0x38) != (LPCVOID)0x0) {
    UnmapViewOfFile(*(LPCVOID *)((int)param_1 + 0x38));
  }
  if (*(HANDLE *)((int)param_1 + 0x34) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0x34));
  }
  if (*(HANDLE *)((int)param_1 + 0x30) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0x30));
  }
  if (*(HANDLE *)((int)param_1 + 0x5c) != (HANDLE)0x0) {
    FUN_7005f7f0(*(HANDLE *)((int)param_1 + 0x5c),*(HANDLE *)((int)param_1 + 100));
    CloseHandle(*(HANDLE *)((int)param_1 + 0x60));
  }
  if (*(HANDLE *)((int)param_1 + 0x54) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0x54));
  }
  if (*(HANDLE *)((int)param_1 + 0x44) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0x44));
  }
  if (*(HANDLE *)((int)param_1 + 0x10) != (HANDLE)0x0) {
    FUN_7005f7f0(*(HANDLE *)((int)param_1 + 0x10),*(HANDLE *)((int)param_1 + 0x14));
  }
  iVar1 = *(int *)((int)param_1 + 0x40);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0xc) =
         *(uint *)(iVar1 + 0xc) & ~(((*(uint *)((int)param_1 + 4) & 1) == 0) + 1);
  }
  iVar1 = *(int *)((int)param_1 + 0x50);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0xc) =
         *(uint *)(iVar1 + 0xc) & ~(((*(uint *)((int)param_1 + 4) & 1) == 0) + 1);
  }
  if (*(LPCVOID *)((int)param_1 + 0x40) != (LPCVOID)0x0) {
    UnmapViewOfFile(*(LPCVOID *)((int)param_1 + 0x40));
  }
  if (*(HANDLE *)((int)param_1 + 0x3c) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0x3c));
  }
  if (*(HANDLE *)((int)param_1 + 0x48) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0x48));
  }
  if (*(LPCVOID *)((int)param_1 + 0x50) != (LPCVOID)0x0) {
    UnmapViewOfFile(*(LPCVOID *)((int)param_1 + 0x50));
  }
  if (*(HANDLE *)((int)param_1 + 0x4c) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0x4c));
  }
  if (*(HANDLE *)((int)param_1 + 0x58) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0x58));
  }
  FUN_7005f7c0((int)param_1);
  if (*(HANDLE *)((int)param_1 + 0xc) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)((int)param_1 + 0xc));
  }
  FUN_70057c00(param_1);
  return 0;
}


