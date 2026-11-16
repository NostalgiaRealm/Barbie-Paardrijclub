
/* ==== FUN_50008300 @ 50008300 ==== 
 * signature: undefined4 __stdcall FUN_50008300(int param_1, undefined4 param_2)
 * body: 50008300-50008340
 */

undefined4 FUN_50008300(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003ce40(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


