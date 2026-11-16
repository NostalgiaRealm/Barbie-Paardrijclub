
/* ==== FUN_0044fff2 @ 0044fff2 ==== 
 * signature: undefined4 __register FUN_0044fff2(WPARAM param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0044fff2-0044fff3
 */

undefined4 FUN_0044fff2(WPARAM param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HWND hWnd;
  UINT Msg;
  undefined ***lParam;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = FUN_004037bc(*(undefined **)(param_4 + -4));
  uStack_8 = FUN_004035f8(*(int *)(param_4 + -4));
  ppuStack_18 = &puStack_c;
  uStack_14 = 0;
  pcStack_10 = FUN_0044ffb8;
  lParam = &ppuStack_18;
  Msg = 0x449;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_4 + -8));
  SendMessageA(hWnd,Msg,param_1,(LPARAM)lParam);
  return uStack_14;
}


