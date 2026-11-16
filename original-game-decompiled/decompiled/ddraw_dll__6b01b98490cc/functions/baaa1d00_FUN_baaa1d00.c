
/* ==== FUN_baaa1d00 @ baaa1d00 ==== 
 * signature: undefined __stdcall FUN_baaa1d00(void)
 * body: baaa1d00-baaa1d40
 */

void FUN_baaa1d00(void)

{
  int iVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_baadab68);
  for (iVar2 = DAT_baad9028; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    iVar1 = *(int *)(*(int *)(iVar2 + 4) + 4);
    if (iVar1 != 0) {
      FUN_baaa1d50(iVar1);
    }
  }
  LeaveCriticalSection(DAT_baadab68);
  return;
}


