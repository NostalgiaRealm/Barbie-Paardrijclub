
/* ==== FUN_baaaccc0 @ baaaccc0 ==== 
 * signature: int __stdcall FUN_baaaccc0(void)
 * body: baaaccc0-baaaccfa
 */

int FUN_baaaccc0(void)

{
  HWND pHVar1;
  int iVar2;
  int iVar3;
  UINT uCmd;
  
  iVar3 = 0;
  uCmd = 5;
  pHVar1 = GetDesktopWindow();
  for (pHVar1 = GetWindow(pHVar1,uCmd); pHVar1 != (HWND)0x0; pHVar1 = GetWindow(pHVar1,2)) {
    iVar2 = FUN_baaacc70(pHVar1);
    if (iVar2 != 0) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


