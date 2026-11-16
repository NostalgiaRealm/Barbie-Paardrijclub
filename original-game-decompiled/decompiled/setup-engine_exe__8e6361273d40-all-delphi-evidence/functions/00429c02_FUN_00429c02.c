
/* ==== FUN_00429c02 @ 00429c02 ==== 
 * signature: undefined __register FUN_00429c02(void)
 * body: 00429c02-00429c68
 */

void FUN_00429c02(void)

{
  HWND pHVar1;
  uint wParam;
  int unaff_EBP;
  UINT UVar2;
  WPARAM wParam_00;
  LPARAM LVar3;
  
  LVar3 = 0;
  wParam_00 = *(WPARAM *)(*(int *)(unaff_EBP + -4) + 0xfc);
  UVar2 = 0xc5;
  pHVar1 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
  SendMessageA(pHVar1,UVar2,wParam_00,LVar3);
  FUN_0042981c(*(int **)(unaff_EBP + -4),*(byte *)(*(int *)(unaff_EBP + -4) + 0x109));
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x101) != '\0') {
    LVar3 = 0;
    wParam = (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x101);
    UVar2 = 0xcc;
    pHVar1 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
    SendMessageA(pHVar1,UVar2,wParam,LVar3);
  }
  FUN_00429c88(*(int **)(unaff_EBP + -4));
  return;
}


