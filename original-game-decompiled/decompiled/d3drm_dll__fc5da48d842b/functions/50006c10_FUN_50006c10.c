
/* ==== FUN_50006c10 @ 50006c10 ==== 
 * signature: uint __stdcall FUN_50006c10(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 50006c10-50006c5a
 */

uint FUN_50006c10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003d6c0(iVar2,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


