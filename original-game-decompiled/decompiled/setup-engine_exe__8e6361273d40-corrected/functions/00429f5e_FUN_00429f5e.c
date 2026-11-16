
/* ==== FUN_00429f5e @ 00429f5e ==== 
 * signature: undefined __register FUN_00429f5e(int param_1, WPARAM param_2, int * param_3)
 * body: 00429f5e-00429f5f
 */

void FUN_00429f5e(int param_1,WPARAM param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  UINT Msg;
  undefined2 *lParam;
  undefined2 uStack_100c;
  undefined2 uStack_100a;
  
  lParam = &uStack_100c;
  _uStack_100c = CONCAT22((short)((uint)param_1 >> 0x10),0x1000);
  Msg = 0xc4;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  uVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  FUN_00403564(param_3,(undefined4 *)&uStack_100c,uVar1);
  return;
}


