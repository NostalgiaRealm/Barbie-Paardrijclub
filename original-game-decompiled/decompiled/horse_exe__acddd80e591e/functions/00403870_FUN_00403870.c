
/* ==== FUN_00403870 @ 00403870 ==== 
 * signature: undefined __fastcall FUN_00403870(int * param_1)
 * body: 00403870-004038f6
 */

void __fastcall FUN_00403870(int *param_1)

{
  int iVar1;
  int Y;
  
  iVar1 = GetSystemMetrics(1);
  Y = iVar1 / 2 + -0x6a;
  iVar1 = GetSystemMetrics(0);
  iVar1 = iVar1 / 2 + -200;
  if (((*(byte *)(param_1 + 0x1f) & 1) != 0) &&
     ((((iVar1 < 0 || (param_1[0x27] - param_1[6] < iVar1)) || (Y < 0)) ||
      (param_1[0x28] - param_1[7] < Y)))) {
    (**(code **)(*param_1 + 8))(iVar1,Y);
    return;
  }
  param_1[10] = iVar1;
  param_1[0xb] = Y;
  SetWindowPos((HWND)param_1[0x16],(HWND)0x0,iVar1,Y,param_1[6],param_1[7],0x518);
  return;
}


