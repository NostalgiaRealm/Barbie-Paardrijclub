
/* ==== FUN_beb0b330 @ beb0b330 ==== 
 * signature: undefined __stdcall FUN_beb0b330(HANDLE param_1)
 * body: beb0b330-beb0b35e
 */

void FUN_beb0b330(HANDLE param_1)

{
  if (*(int *)(DAT_beb0d000 + 0x30) != 0) {
    FUN_beb05a00();
    return;
  }
  SetEvent(param_1);
  return;
}


