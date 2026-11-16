
/* ==== FUN_5888df50 @ 5888df50 ==== 
 * signature: undefined __cdecl FUN_5888df50(uint param_1)
 * body: 5888df50-5888df85
 */

void __cdecl FUN_5888df50(uint param_1)

{
  if ((0x5889a9ef < param_1) && (param_1 < 0x5889ac51)) {
    FUN_5888dec0(((int)(param_1 + 0xa7765610) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}


