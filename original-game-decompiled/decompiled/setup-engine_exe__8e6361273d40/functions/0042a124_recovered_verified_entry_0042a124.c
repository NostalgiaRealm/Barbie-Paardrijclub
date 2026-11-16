
/* ==== recovered_verified_entry_0042a124 @ 0042a124 ==== 
 * signature: undefined recovered_verified_entry_0042a124(void)
 * body: 0042a124-0042a1b1
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_15 */

void recovered_verified_entry_0042a124(int param_1,WPARAM param_2)

{
  HWND pHVar1;
  WPARAM WVar2;
  LRESULT LVar3;
  UINT UVar4;
  WPARAM wParam;
  LPARAM LVar5;
  
  LVar5 = 0;
  UVar4 = 0xbb;
  WVar2 = param_2;
  pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  WVar2 = SendMessageA(pHVar1,UVar4,WVar2,LVar5);
  if (-1 < (int)WVar2) {
    LVar5 = 0;
    param_2 = param_2 + 1;
    UVar4 = 0xbb;
    pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
    LVar3 = SendMessageA(pHVar1,UVar4,param_2,LVar5);
    if (LVar3 < 0) {
      LVar5 = 0;
      UVar4 = 0xc1;
      wParam = WVar2;
      pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
      LVar3 = SendMessageA(pHVar1,UVar4,wParam,LVar5);
      LVar3 = LVar3 + WVar2;
    }
    UVar4 = 0xb1;
    pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
    SendMessageA(pHVar1,UVar4,WVar2,LVar3);
    WVar2 = 0;
    UVar4 = 0xc2;
    LVar5 = DAT_0047b69c;
    pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
    SendMessageA(pHVar1,UVar4,WVar2,LVar5);
  }
  return;
}


