
/* ==== FUN_50009ab0 @ 50009ab0 ==== 
 * signature: undefined4 __stdcall FUN_50009ab0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 50009ab0-50009af6
 */

undefined4 FUN_50009ab0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50022990(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


