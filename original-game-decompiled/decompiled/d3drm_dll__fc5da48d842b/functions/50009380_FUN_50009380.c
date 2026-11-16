
/* ==== FUN_50009380 @ 50009380 ==== 
 * signature: uint __stdcall FUN_50009380(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 50009380-500093c6
 */

uint FUN_50009380(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003eb30(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


