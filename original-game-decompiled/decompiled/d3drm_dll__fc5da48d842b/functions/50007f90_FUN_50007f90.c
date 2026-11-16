
/* ==== FUN_50007f90 @ 50007f90 ==== 
 * signature: uint __stdcall FUN_50007f90(int param_1, undefined4 param_2)
 * body: 50007f90-50007fd0
 */

uint FUN_50007f90(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003d660(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


