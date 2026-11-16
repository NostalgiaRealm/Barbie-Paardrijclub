
/* ==== FUN_500097f0 @ 500097f0 ==== 
 * signature: undefined4 __stdcall FUN_500097f0(int param_1)
 * body: 500097f0-5000983a
 */

undefined4 FUN_500097f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50022260(iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


