
/* ==== FUN_70002d10 @ 70002d10 ==== 
 * signature: undefined4 __stdcall FUN_70002d10(int param_1)
 * body: 70002d10-70002d80
 */

undefined4 FUN_70002d10(int param_1)

{
  HWND pHVar1;
  DWORD DVar2;
  DWORD local_4;
  
  if ((*(uint *)(param_1 + 0x1c) & 4) == 0) {
    return 0;
  }
  pHVar1 = GetForegroundWindow();
  if (pHVar1 == *(HWND *)(param_1 + 0x18)) {
    GetWindowThreadProcessId(*(HWND *)(param_1 + 0x18),&local_4);
    DVar2 = GetCurrentProcessId();
    if (DVar2 == local_4) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    return 0x80070057;
  }
  return 0x80070005;
}


