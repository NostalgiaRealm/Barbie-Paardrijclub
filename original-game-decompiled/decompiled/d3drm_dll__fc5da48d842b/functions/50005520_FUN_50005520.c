
/* ==== FUN_50005520 @ 50005520 ==== 
 * signature: uint __stdcall FUN_50005520(int param_1, float param_2)
 * body: 50005520-5000555f
 */

uint FUN_50005520(int param_1,float param_2)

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
  uVar2 = FUN_500383b0(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


