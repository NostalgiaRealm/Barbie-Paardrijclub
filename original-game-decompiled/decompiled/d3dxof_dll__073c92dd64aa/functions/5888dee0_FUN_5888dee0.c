
/* ==== FUN_5888dee0 @ 5888dee0 ==== 
 * signature: undefined __cdecl FUN_5888dee0(uint param_1)
 * body: 5888dee0-5888df15
 */

void __cdecl FUN_5888dee0(uint param_1)

{
  if ((0x5889a9ef < param_1) && (param_1 < 0x5889ac51)) {
    FUN_5888de40(((int)(param_1 + 0xa7765610) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}


