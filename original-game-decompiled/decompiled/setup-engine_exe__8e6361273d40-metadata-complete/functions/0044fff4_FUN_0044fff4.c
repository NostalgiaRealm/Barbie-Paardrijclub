
/* ==== FUN_0044fff4 @ 0044fff4 ==== 
 * signature: undefined4 __register FUN_0044fff4(WPARAM param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0044fff4-0045004e
 */

undefined4 FUN_0044fff4(WPARAM param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HWND hWnd;
  UINT Msg;
  undefined ***lParam;
  undefined **local_18;
  undefined4 local_14;
  code *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  local_c = FUN_004037bc(*(undefined **)(param_4 + -4));
  local_8 = FUN_004035f8(*(int *)(param_4 + -4));
  local_18 = &local_c;
  local_14 = 0;
  local_10 = FUN_0044ffb8;
  lParam = &local_18;
  Msg = 0x449;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_4 + -8));
  SendMessageA(hWnd,Msg,param_1,(LPARAM)lParam);
  return local_14;
}


