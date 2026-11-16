
/* ==== FUN_500054e0 @ 500054e0 ==== 
 * signature: uint __stdcall FUN_500054e0(int param_1, float param_2)
 * body: 500054e0-5000551f
 */

uint FUN_500054e0(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_50038240(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


