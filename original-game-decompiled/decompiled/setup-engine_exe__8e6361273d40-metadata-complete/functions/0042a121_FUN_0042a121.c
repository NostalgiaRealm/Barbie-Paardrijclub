
/* ==== FUN_0042a121 @ 0042a121 ==== 
 * signature: undefined __register FUN_0042a121(char * param_1, WPARAM param_2)
 * body: 0042a121-0042a1b1
 */

void FUN_0042a121(char *param_1,WPARAM param_2)

{
  HWND pHVar1;
  WPARAM WVar2;
  LRESULT LVar3;
  int unaff_EBX;
  WPARAM WVar4;
  UINT UVar5;
  LPARAM LVar6;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  LVar6 = 0;
  UVar5 = 0xbb;
  WVar2 = param_2;
  pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  WVar2 = SendMessageA(pHVar1,UVar5,WVar2,LVar6);
  if (-1 < (int)WVar2) {
    LVar6 = 0;
    WVar4 = param_2 + 1;
    UVar5 = 0xbb;
    pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
    LVar3 = SendMessageA(pHVar1,UVar5,WVar4,LVar6);
    if (LVar3 < 0) {
      LVar6 = 0;
      UVar5 = 0xc1;
      WVar4 = WVar2;
      pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
      LVar3 = SendMessageA(pHVar1,UVar5,WVar4,LVar6);
      LVar3 = LVar3 + WVar2;
    }
    UVar5 = 0xb1;
    pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
    SendMessageA(pHVar1,UVar5,WVar2,LVar3);
    WVar2 = 0;
    UVar5 = 0xc2;
    LVar6 = DAT_0047b69c;
    pHVar1 = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
    SendMessageA(pHVar1,UVar5,WVar2,LVar6);
  }
  return;
}


