
/* ==== FUN_5000c4e0 @ 5000c4e0 ==== 
 * signature: uint __stdcall FUN_5000c4e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 5000c4e0-5000c526
 */

uint FUN_5000c4e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5002dad0(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


