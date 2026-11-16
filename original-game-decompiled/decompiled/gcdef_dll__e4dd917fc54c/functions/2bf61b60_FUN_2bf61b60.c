
/* ==== FUN_2bf61b60 @ 2bf61b60 ==== 
 * signature: int * __cdecl FUN_2bf61b60(int * param_1, HWND param_2, int param_3)
 * body: 2bf61b60-2bf61c2c
 */

int * __cdecl FUN_2bf61b60(int *param_1,HWND param_2,int param_3)

{
  int *dwNewLong;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79154 + 2);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf79154 + 3);
  }
  dwNewLong = (int *)(*(int *)(*param_1 + 0x94) + param_3 * 0x140);
  dwNewLong[0x4e] = param_3;
  SetWindowLongA(param_2,8,(LONG)dwNewLong);
  dwNewLong[0x4f] = -1;
  FUN_2bf61c30(dwNewLong,param_2);
  CheckDlgButton(param_2,0x302d,dwNewLong[3] & 1);
  SendDlgItemMessageA(param_2,0x3009,0x14e,dwNewLong[0x1b],0);
  SendDlgItemMessageA(param_2,0x3039,0x14e,dwNewLong[0x4e],0);
  return dwNewLong;
}


