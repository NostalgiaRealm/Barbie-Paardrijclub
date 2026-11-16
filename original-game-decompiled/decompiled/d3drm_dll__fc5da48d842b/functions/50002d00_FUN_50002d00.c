
/* ==== FUN_50002d00 @ 50002d00 ==== 
 * signature: int __stdcall FUN_50002d00(int param_1)
 * body: 50002d00-50002d49
 */

int FUN_50002d00(int param_1)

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
    iVar2 = FUN_50002bd0(param_1);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


