
/* ==== FUN_700022c0 @ 700022c0 ==== 
 * signature: undefined __stdcall FUN_700022c0(int param_1)
 * body: 700022c0-700022e2
 */

void FUN_700022c0(int param_1)

{
  FUN_70002130(param_1);
  if ((*(uint *)(param_1 + 0x14) & 4) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  }
  return;
}


