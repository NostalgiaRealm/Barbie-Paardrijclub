
/* ==== FUN_500083a0 @ 500083a0 ==== 
 * signature: undefined4 __stdcall FUN_500083a0(int param_1, undefined1 param_2, undefined1 param_3)
 * body: 500083a0-500083e6
 */

undefined4 FUN_500083a0(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003cf30(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


