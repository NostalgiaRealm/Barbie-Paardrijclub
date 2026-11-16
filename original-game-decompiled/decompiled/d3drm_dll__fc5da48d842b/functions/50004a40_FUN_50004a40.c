
/* ==== FUN_50004a40 @ 50004a40 ==== 
 * signature: int __stdcall FUN_50004a40(int param_1, undefined4 * param_2)
 * body: 50004a40-50004aaf
 */

int FUN_50004a40(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  DAT_50051afc = 0;
  if (param_2 == (undefined4 *)0x0) {
    FUN_500134a0(0x88760316);
  }
  else {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    }
    uVar1 = FUN_50036880(iVar2);
    *param_2 = uVar1;
  }
  iVar2 = FUN_50013490();
  if ((iVar2 < 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


