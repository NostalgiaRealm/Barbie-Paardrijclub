
/* ==== FUN_500059f0 @ 500059f0 ==== 
 * signature: undefined4 __stdcall FUN_500059f0(int param_1)
 * body: 500059f0-50005a2a
 */

undefined4 FUN_500059f0(int param_1)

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
  uVar2 = FUN_50037770(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


