
/* ==== FUN_70031120 @ 70031120 ==== 
 * signature: undefined4 __cdecl FUN_70031120(int param_1)
 * body: 70031120-700311b2
 */

undefined4 __cdecl FUN_70031120(int param_1)

{
  HGLOBAL pvVar1;
  LPVOID pvVar2;
  SIZE_T dwBytes;
  UINT uFlags;
  
  if (*(LPCVOID *)(param_1 + 0x10) == (LPCVOID)0x0) {
    pvVar1 = GlobalAlloc(0x42,*(SIZE_T *)(param_1 + 0x1c));
    pvVar2 = GlobalLock(pvVar1);
    *(LPVOID *)(param_1 + 0x10) = pvVar2;
    if (pvVar2 == (LPVOID)0x0) {
      return 0;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x1c) <= *(uint *)(param_1 + 0x14)) goto LAB_70031151;
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
    GlobalUnlock(pvVar1);
    uFlags = 0;
    dwBytes = *(SIZE_T *)(param_1 + 0x1c);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
    pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
    pvVar2 = GlobalLock(pvVar1);
    if (pvVar2 == (LPVOID)0x0) {
      return 0;
    }
    *(LPVOID *)(param_1 + 0x10) = pvVar2;
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
LAB_70031151:
  RtlMoveMemory(*(undefined4 *)(param_1 + 0x10),param_1 + 8,*(undefined4 *)(param_1 + 0x18));
  return 1;
}


