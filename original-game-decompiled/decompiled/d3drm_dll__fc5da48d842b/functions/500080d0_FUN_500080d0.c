
/* ==== FUN_500080d0 @ 500080d0 ==== 
 * signature: undefined4 __stdcall FUN_500080d0(int param_1)
 * body: 500080d0-5000811a
 */

undefined4 FUN_500080d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003c5c0(iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


