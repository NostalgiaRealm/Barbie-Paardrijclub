
/* ==== FUN_50008030 @ 50008030 ==== 
 * signature: uint __stdcall FUN_50008030(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 50008030-5000807a
 */

uint FUN_50008030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


