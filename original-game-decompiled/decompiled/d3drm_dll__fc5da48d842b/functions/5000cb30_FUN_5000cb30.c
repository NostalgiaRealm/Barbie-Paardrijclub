
/* ==== FUN_5000cb30 @ 5000cb30 ==== 
 * signature: uint __stdcall FUN_5000cb30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 5000cb30-5000cb7a
 */

uint FUN_5000cb30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5002f840(iVar2,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


