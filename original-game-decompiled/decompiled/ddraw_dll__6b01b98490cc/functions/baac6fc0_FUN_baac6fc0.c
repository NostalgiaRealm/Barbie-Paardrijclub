
/* ==== FUN_baac6fc0 @ baac6fc0 ==== 
 * signature: undefined __stdcall FUN_baac6fc0(undefined4 * param_1)
 * body: baac6fc0-baac7027
 */

void FUN_baac6fc0(undefined4 *param_1)

{
  int iVar1;
  
  EnterCriticalSection(DAT_baadab68);
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = DAT_baad9028;
    if (DAT_baad9028 != 0) {
      do {
        if (*(undefined4 **)(*(int *)(iVar1 + 4) + 4) == param_1) break;
        iVar1 = *(int *)(iVar1 + 8);
      } while (iVar1 != 0);
      if (iVar1 != 0) goto LAB_baac7001;
    }
    LeaveCriticalSection(DAT_baadab68);
    return;
  }
LAB_baac7001:
  FUN_baaa45d0(param_1,1,0,DAT_baad90f4,(LPCSTR)0x0);
  LeaveCriticalSection(DAT_baadab68);
  return;
}


