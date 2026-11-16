
/* ==== FUN_50003260 @ 50003260 ==== 
 * signature: uint __stdcall FUN_50003260(int param_1, int param_2, int param_3)
 * body: 50003260-500032d8
 */

uint FUN_50003260(int param_1,int param_2,int param_3)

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
  FUN_50036790(*(int *)(param_1 + 0xc),0x500030e0,iVar2);
  FUN_50010ea0(iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}


