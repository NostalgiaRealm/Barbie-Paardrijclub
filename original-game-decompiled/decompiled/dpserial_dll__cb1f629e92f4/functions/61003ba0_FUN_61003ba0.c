
/* ==== FUN_61003ba0 @ 61003ba0 ==== 
 * signature: undefined4 __stdcall FUN_61003ba0(void)
 * body: 61003ba0-61003d07
 */

undefined4 FUN_61003ba0(void)

{
  LONG LVar1;
  int iVar2;
  int iVar3;
  HLINE HVar4;
  LPLINECALLSTATUS hMem;
  
  hMem = (LPLINECALLSTATUS)0x0;
  if (DAT_6100853c != 0) {
    return 1;
  }
  if (DAT_61008534 != (HWND)0x0) {
    PostMessageA(DAT_61008534,0x111,2,0);
  }
  if (DAT_61008544 == 0) {
    return 1;
  }
  DAT_6100853c = 1;
  FUN_61006810();
  HVar4 = DAT_6100854c;
  if (DAT_61008548 != 0) {
    hMem = FUN_61004e90((LPLINECALLSTATUS)0x0,DAT_61008548);
    if (hMem == (LPLINECALLSTATUS)0x0) {
      FUN_61003af0();
      DAT_6100853c = 0;
      return 0;
    }
    if ((hMem->dwCallState & 1) == 0) {
      while( true ) {
        LVar1 = lineDrop(DAT_61008548,(LPCSTR)0x0,0);
        iVar2 = FUN_61004620(LVar1);
        if (((iVar2 == 2) || (iVar2 == 1)) || (iVar2 == -0x7fffffe4)) break;
        iVar3 = FUN_61005090(iVar2);
        if ((iVar3 == 0) || (iVar2 == 0)) break;
      }
      FUN_610046f0(1);
    }
    do {
      LVar1 = lineDeallocateCall(DAT_61008548);
      iVar2 = FUN_61005090(LVar1);
      HVar4 = DAT_6100854c;
      if (iVar2 == 0) break;
    } while (LVar1 != 0);
  }
  do {
    if (HVar4 == 0) break;
    HVar4 = lineClose(DAT_6100854c);
    iVar2 = FUN_61005090(HVar4);
  } while (iVar2 != 0);
  if (DAT_610086e4 != (HLOCAL)0x0) {
    LocalFree(DAT_610086e4);
  }
  DAT_610086e4 = (HLOCAL)0x0;
  DAT_61008548 = 0;
  DAT_6100854c = 0;
  DAT_610086e0 = 0;
  DAT_61008544 = 0;
  DAT_6100853c = 0;
  if (hMem != (LPLINECALLSTATUS)0x0) {
    LocalFree(hMem);
  }
  return 1;
}


