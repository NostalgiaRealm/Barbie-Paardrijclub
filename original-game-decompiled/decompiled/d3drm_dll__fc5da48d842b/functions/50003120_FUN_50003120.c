
/* ==== FUN_50003120 @ 50003120 ==== 
 * signature: uint __stdcall FUN_50003120(int param_1, int param_2, int param_3)
 * body: 50003120-50003190
 */

uint FUN_50003120(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  iVar2 = FUN_500031a0(iVar2,param_2,param_3,(int *)(iVar2 + 0x10));
  FUN_50010ea0(iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}


