
/* ==== FUN_7000c620 @ 7000c620 ==== 
 * signature: bool __stdcall FUN_7000c620(int param_1)
 * body: 7000c620-7000c684
 */

bool FUN_7000c620(int param_1)

{
  bool bVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  bVar1 = (*(uint *)(param_1 + 4) & 1) == 0;
  if (!bVar1) {
    RegCloseKey(*(HKEY *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_70007990((LONG *)(param_1 + 0x18));
    FUN_7000a3b0((int *)&DAT_7000f290,*(int *)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffe;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return bVar1;
}


