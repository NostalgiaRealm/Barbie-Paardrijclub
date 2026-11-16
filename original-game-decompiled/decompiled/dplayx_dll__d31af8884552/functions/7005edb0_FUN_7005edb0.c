
/* ==== FUN_7005edb0 @ 7005edb0 ==== 
 * signature: uint __cdecl FUN_7005edb0(LPVOID param_1)
 * body: 7005edb0-7005ef0a
 */

uint __cdecl FUN_7005edb0(LPVOID param_1)

{
  uint uVar1;
  int iVar2;
  HANDLE local_18;
  LPCVOID local_14;
  HANDLE local_10;
  LPCVOID local_c;
  HANDLE local_8;
  LPCVOID local_4;
  
  local_14 = (LPCVOID)0x0;
  local_c = (LPCVOID)0x0;
  local_4 = (LPCVOID)0x0;
  local_18 = (HANDLE)0x0;
  local_10 = (HANDLE)0x0;
  local_8 = (HANDLE)0x0;
  uVar1 = FUN_7005ebc0((int)param_1,1,0xffff,&local_18,&local_14);
  if (((-1 < (int)uVar1) &&
      (uVar1 = FUN_7005ebc0((int)param_1,3,0xffff,&local_10,&local_c), -1 < (int)uVar1)) &&
     (uVar1 = FUN_7005ebc0((int)param_1,4,0xffff,&local_8,&local_4), -1 < (int)uVar1)) {
    iVar2 = FUN_7005ea20((int)param_1);
    if (iVar2 != 0) {
      *(HANDLE *)((int)param_1 + 0x34) = local_18;
      *(LPCVOID *)((int)param_1 + 0x38) = local_14;
      *(HANDLE *)((int)param_1 + 0x3c) = local_10;
      *(LPCVOID *)((int)param_1 + 0x40) = local_c;
      *(HANDLE *)((int)param_1 + 0x4c) = local_8;
      *(LPCVOID *)((int)param_1 + 0x50) = local_4;
      *(uint *)((int)param_1 + 4) = *(uint *)((int)param_1 + 4) | 2;
      uVar1 = FUN_7005ed30(param_1);
      return (-1 < (int)uVar1) - 1 & uVar1;
    }
    return 0x8007000e;
  }
  if (local_18 != (HANDLE)0x0) {
    CloseHandle(local_18);
  }
  if (local_14 != (LPCVOID)0x0) {
    UnmapViewOfFile(local_14);
  }
  if (local_10 != (HANDLE)0x0) {
    CloseHandle(local_10);
  }
  if (local_c != (LPCVOID)0x0) {
    UnmapViewOfFile(local_c);
  }
  if (local_8 != (HANDLE)0x0) {
    CloseHandle(local_8);
  }
  if (local_4 != (LPCVOID)0x0) {
    UnmapViewOfFile(local_4);
  }
  return uVar1;
}


