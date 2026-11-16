
/* ==== FUN_500098d0 @ 500098d0 ==== 
 * signature: uint __stdcall FUN_500098d0(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 500098d0-5000991a
 */

uint FUN_500098d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_500228a0(iVar2,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


