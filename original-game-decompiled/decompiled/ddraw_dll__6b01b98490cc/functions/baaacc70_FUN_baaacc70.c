
/* ==== FUN_baaacc70 @ baaacc70 ==== 
 * signature: undefined4 __cdecl FUN_baaacc70(HWND param_1)
 * body: baaacc70-baaaccb4
 */

undefined4 __cdecl FUN_baaacc70(HWND param_1)

{
  uint uVar1;
  BOOL BVar2;
  HWND pHVar3;
  
  uVar1 = GetWindowLongA(param_1,-0x14);
  if (((uVar1 & 0x40000) != 0) || ((uVar1 & 0x80) == 0)) {
    BVar2 = IsWindowVisible(param_1);
    if (BVar2 != 0) {
      BVar2 = IsWindowEnabled(param_1);
      if (BVar2 != 0) {
        pHVar3 = GetParent(param_1);
        if (pHVar3 == (HWND)0x0) {
          return 1;
        }
      }
    }
  }
  return 0;
}


