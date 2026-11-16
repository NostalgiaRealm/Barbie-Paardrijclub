
/* ==== FUN_50004600 @ 50004600 ==== 
 * signature: undefined4 __stdcall FUN_50004600(int param_1)
 * body: 50004600-5000463a
 */

undefined4 FUN_50004600(int param_1)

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
  uVar2 = FUN_50027f90(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


