
/* ==== FUN_7000c6d0 @ 7000c6d0 ==== 
 * signature: int __stdcall FUN_7000c6d0(int * param_1, HWND param_2, int param_3)
 * body: 7000c6d0-7000c72c
 */

int FUN_7000c6d0(int *param_1,HWND param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    if (param_3 != 9) {
      return -0x7fffbfff;
    }
    DVar2 = FUN_700081a0(param_2);
    DVar3 = GetCurrentProcessId();
    if (DVar2 == DVar3) {
      param_1[3] = (int)param_2;
      param_1[4] = 9;
      return 0;
    }
    iVar1 = -0x7ff8fffa;
  }
  return iVar1;
}


