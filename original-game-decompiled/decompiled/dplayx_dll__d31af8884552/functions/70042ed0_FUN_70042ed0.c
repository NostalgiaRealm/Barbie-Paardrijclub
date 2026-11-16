
/* ==== FUN_70042ed0 @ 70042ed0 ==== 
 * signature: undefined __cdecl FUN_70042ed0(int param_1)
 * body: 70042ed0-70042f79
 */

void __cdecl FUN_70042ed0(int param_1)

{
  if (DAT_70067d50 != (HANDLE)0x0) {
    CloseHandle(DAT_70067d50);
    DAT_70067d50 = (HANDLE)0x0;
  }
  if (DAT_70067d54 != (HANDLE)0x0) {
    CloseHandle(DAT_70067d54);
    DAT_70067d54 = (HANDLE)0x0;
  }
  if (DAT_70067d44 != (LPCVOID)0x0) {
    UnmapViewOfFile(DAT_70067d44);
    DAT_70067d44 = (LPCVOID)0x0;
  }
  if (DAT_70067d40 != (HANDLE)0x0) {
    CloseHandle(DAT_70067d40);
    DAT_70067d40 = (HANDLE)0x0;
  }
  if (DAT_70067d4c != (HANDLE)0x0) {
    CloseHandle(DAT_70067d4c);
    DAT_70067d4c = (HANDLE)0x0;
  }
  if (*(LPVOID *)(param_1 + 0x70) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(param_1 + 0x70));
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  DAT_70067d48 = 0;
  return;
}


