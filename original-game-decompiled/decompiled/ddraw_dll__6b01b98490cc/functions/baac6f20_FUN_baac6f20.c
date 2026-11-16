
/* ==== FUN_baac6f20 @ baac6f20 ==== 
 * signature: undefined4 __stdcall FUN_baac6f20(int param_1)
 * body: baac6f20-baac6fb5
 */

undefined4 FUN_baac6f20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection(DAT_baadab68);
  uVar2 = 0;
  DAT_baad9020 = GetCurrentProcessId();
  DAT_baad901c = *(undefined4 *)(param_1 + 8);
  FUN_baaa4300(1);
  iVar1 = FUN_baaa1530(*(int *)(param_1 + 8));
  if (iVar1 != 0) {
    if (DAT_baad9014 == 2) {
      DAT_baad9014 = 1;
      uVar2 = 1;
    }
    else if ((DAT_baad9014 != 1) && (DAT_baad9014 != 0)) {
      DAT_baad9014 = DAT_baad9014 + -1;
    }
  }
  DAT_baad9020 = 0;
  DAT_baad901c = 0;
  LeaveCriticalSection(DAT_baadab68);
  return uVar2;
}


