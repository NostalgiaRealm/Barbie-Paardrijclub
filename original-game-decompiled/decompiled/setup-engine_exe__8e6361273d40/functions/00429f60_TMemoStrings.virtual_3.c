
/* ==== TMemoStrings.virtual_3 @ 00429f60 ==== 
 * signature: undefined __register TMemoStrings.virtual_3(int param_1, WPARAM param_2, int * param_3)
 * body: 00429f60-00429fa2
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_3
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_3 */

void TMemoStrings_virtual_3(int param_1,WPARAM param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  UINT Msg;
  undefined2 *lParam;
  undefined2 local_100c;
  undefined2 uStack_100a;
  
  lParam = &local_100c;
  _local_100c = CONCAT22((short)((uint)param_1 >> 0x10),0x1000);
  Msg = 0xc4;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  uVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  FUN_00403564(param_3,(undefined4 *)&local_100c,uVar1);
  return;
}


