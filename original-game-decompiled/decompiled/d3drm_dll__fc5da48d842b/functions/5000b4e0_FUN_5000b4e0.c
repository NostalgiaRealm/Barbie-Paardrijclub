
/* ==== FUN_5000b4e0 @ 5000b4e0 ==== 
 * signature: undefined4 __stdcall FUN_5000b4e0(int param_1)
 * body: 5000b4e0-5000b51a
 */

undefined4 FUN_5000b4e0(int param_1)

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
  uVar2 = FUN_50019c50(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


