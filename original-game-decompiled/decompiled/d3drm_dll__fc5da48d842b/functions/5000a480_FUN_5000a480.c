
/* ==== FUN_5000a480 @ 5000a480 ==== 
 * signature: uint __stdcall FUN_5000a480(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 5000a480-5000a4cf
 */

uint FUN_5000a480(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50017fa0(iVar2,param_2,param_3,param_4,param_5);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


