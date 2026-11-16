
/* ==== FUN_70001650 @ 70001650 ==== 
 * signature: undefined __stdcall FUN_70001650(int param_1)
 * body: 70001650-70001672
 */

void FUN_70001650(int param_1)

{
  FUN_70007990((LONG *)(param_1 + 0xc));
  if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  }
  return;
}


