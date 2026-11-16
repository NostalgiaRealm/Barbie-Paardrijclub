
/* ==== FUN_5000c040 @ 5000c040 ==== 
 * signature: uint __stdcall FUN_5000c040(int param_1, undefined4 param_2)
 * body: 5000c040-5000c080
 */

uint FUN_5000c040(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5002dd00(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


