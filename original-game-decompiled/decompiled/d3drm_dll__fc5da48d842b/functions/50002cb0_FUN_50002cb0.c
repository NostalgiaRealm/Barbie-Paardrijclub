
/* ==== FUN_50002cb0 @ 50002cb0 ==== 
 * signature: int __stdcall FUN_50002cb0(int param_1)
 * body: 50002cb0-50002cf9
 */

int FUN_50002cb0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  piVar1 = *(int **)(iVar2 + 4);
  if (piVar1 == (int *)0x0) {
    iVar2 = FUN_50002b50(param_1);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 4))(piVar1);
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


