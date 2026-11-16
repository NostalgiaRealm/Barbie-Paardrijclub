
/* ==== FUN_7000a290 @ 7000a290 ==== 
 * signature: undefined4 __stdcall FUN_7000a290(int param_1)
 * body: 7000a290-7000a2c9
 */

undefined4 FUN_7000a290(int param_1)

{
  int iVar1;
  HWND pHVar2;
  
  iVar1 = FUN_700081a0(*(HWND *)(param_1 + 0x10));
  if (iVar1 != *(int *)(param_1 + 0x14)) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x18) & 4) != 0) {
    pHVar2 = GetForegroundWindow();
    if (pHVar2 != *(HWND *)(param_1 + 0x10)) {
      return 0;
    }
  }
  return 0x80070005;
}


