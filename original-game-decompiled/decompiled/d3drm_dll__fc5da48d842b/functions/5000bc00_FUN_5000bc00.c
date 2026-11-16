
/* ==== FUN_5000bc00 @ 5000bc00 ==== 
 * signature: undefined4 __stdcall FUN_5000bc00(int param_1)
 * body: 5000bc00-5000bc3a
 */

undefined4 FUN_5000bc00(int param_1)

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
  uVar2 = FUN_50022d40(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


