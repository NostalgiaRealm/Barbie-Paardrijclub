
/* ==== FUN_70033550 @ 70033550 ==== 
 * signature: LONG __cdecl FUN_70033550(HINSTANCE param_1, LPCSTR param_2, HLINEAPP param_3, undefined4 * param_4)
 * body: 70033550-700335bc
 */

LONG __cdecl FUN_70033550(HINSTANCE param_1,LPCSTR param_2,HLINEAPP param_3,undefined4 *param_4)

{
  HGLOBAL hMem;
  HLINEAPP *lphLineApp;
  LONG LVar1;
  
  hMem = GlobalAlloc(0x42,0x28);
  lphLineApp = GlobalLock(hMem);
  if (lphLineApp == (HLINEAPP *)0x0) {
    LVar1 = -0x7fffffbc;
  }
  else {
    LVar1 = lineInitialize(lphLineApp,param_1,FUN_700338c0,param_2,lphLineApp + 6);
    if (LVar1 == 0) {
      if (lphLineApp[6] != 0) {
        lphLineApp[4] = param_3;
        *param_4 = lphLineApp;
        return 0;
      }
      LVar1 = -0x7fffffbe;
    }
  }
  FUN_700335c0(lphLineApp);
  return LVar1;
}


