
/* ==== FUN_50006c60 @ 50006c60 ==== 
 * signature: uint __stdcall FUN_50006c60(int param_1, undefined4 param_2)
 * body: 50006c60-50006ca0
 */

uint FUN_50006c60(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003c560(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


