
/* ==== FUN_5000a430 @ 5000a430 ==== 
 * signature: uint __stdcall FUN_5000a430(int param_1, int param_2, float param_3, float param_4, float param_5)
 * body: 5000a430-5000a47f
 */

uint FUN_5000a430(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50017aa0(iVar2,param_2,param_3,param_4,param_5);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


