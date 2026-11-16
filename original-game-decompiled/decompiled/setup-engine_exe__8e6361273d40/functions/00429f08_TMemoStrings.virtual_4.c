
/* ==== TMemoStrings.virtual_4 @ 00429f08 ==== 
 * signature: LRESULT __register TMemoStrings.virtual_4(int param_1)
 * body: 00429f08-00429f5d
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_4 */

LRESULT TMemoStrings_virtual_4(int param_1)

{
  HWND pHVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  LPARAM lParam;
  
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xba;
  pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  LVar2 = SendMessageA(pHVar1,UVar4,WVar5,LVar6);
  lParam = 0;
  LVar6 = 0;
  WVar5 = LVar2 - 1;
  UVar4 = 0xbb;
  pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  WVar5 = SendMessageA(pHVar1,UVar4,WVar5,LVar6);
  UVar4 = 0xc1;
  pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  LVar3 = SendMessageA(pHVar1,UVar4,WVar5,lParam);
  if (LVar3 == 0) {
    LVar2 = LVar2 + -1;
  }
  return LVar2;
}


