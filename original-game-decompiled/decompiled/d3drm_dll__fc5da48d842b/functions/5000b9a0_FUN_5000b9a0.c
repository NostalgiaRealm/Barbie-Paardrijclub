
/* ==== FUN_5000b9a0 @ 5000b9a0 ==== 
 * signature: uint __stdcall FUN_5000b9a0(int param_1, undefined4 param_2)
 * body: 5000b9a0-5000b9df
 */

uint FUN_5000b9a0(int param_1,undefined4 param_2)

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
  uVar2 = FUN_50023280(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


