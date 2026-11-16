
/* ==== FUN_7000c690 @ 7000c690 ==== 
 * signature: undefined __stdcall FUN_7000c690(int param_1)
 * body: 7000c690-7000c6c4
 */

void FUN_7000c690(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 1) != 0) {
    FUN_7000c620(param_1);
  }
  if (*(HKEY *)(param_1 + 8) != (HKEY)0x0) {
    RegCloseKey(*(HKEY *)(param_1 + 8));
  }
  if ((*(uint *)(param_1 + 4) & 2) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  }
  return;
}


