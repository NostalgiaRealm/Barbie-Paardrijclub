
/* ==== FUN_50008ae0 @ 50008ae0 ==== 
 * signature: undefined4 __stdcall FUN_50008ae0(int param_1, undefined4 * param_2)
 * body: 50008ae0-50008b1f
 */

undefined4 FUN_50008ae0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_5001c3e0(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


