
/* ==== FUN_500031e0 @ 500031e0 ==== 
 * signature: uint __stdcall FUN_500031e0(int param_1, int param_2, int param_3)
 * body: 500031e0-50003258
 */

uint FUN_500031e0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  iVar2 = FUN_500031a0(param_1,param_2,param_3,(int *)(param_1 + 0x14));
  FUN_5003bff0(*(int *)(param_1 + 0xc),0x50002fb0,iVar2);
  FUN_50010ea0(iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}


