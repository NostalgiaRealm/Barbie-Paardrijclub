
/* ==== FUN_50005790 @ 50005790 ==== 
 * signature: uint __stdcall FUN_50005790(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 50005790-500057df
 */

uint FUN_50005790(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50038450(iVar2,param_2,param_3,param_4,param_5);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


