
/* ==== FUN_5445f910 @ 5445f910 ==== 
 * signature: undefined __cdecl FUN_5445f910(int param_1, int param_2)
 * body: 5445f910-5445f937
 */

void __cdecl FUN_5445f910(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5445f840(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


