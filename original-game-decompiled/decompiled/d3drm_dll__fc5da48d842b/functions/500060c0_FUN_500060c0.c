
/* ==== FUN_500060c0 @ 500060c0 ==== 
 * signature: undefined4 __stdcall FUN_500060c0(int param_1)
 * body: 500060c0-500060fa
 */

undefined4 FUN_500060c0(int param_1)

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
  uVar2 = FUN_5003aec0(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


