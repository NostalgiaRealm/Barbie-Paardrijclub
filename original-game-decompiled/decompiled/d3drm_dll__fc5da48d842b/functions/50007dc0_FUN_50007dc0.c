
/* ==== FUN_50007dc0 @ 50007dc0 ==== 
 * signature: undefined4 __stdcall FUN_50007dc0(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 50007dc0-50007e0a
 */

undefined4 FUN_50007dc0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003d400(iVar2,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


