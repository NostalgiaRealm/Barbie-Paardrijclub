
/* ==== FUN_50007bb0 @ 50007bb0 ==== 
 * signature: uint __stdcall FUN_50007bb0(int param_1, int param_2, int param_3)
 * body: 50007bb0-50007bf3
 */

uint FUN_50007bb0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  uVar1 = FUN_500031e0(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


