
/* ==== FUN_004040f0 @ 004040f0 ==== 
 * signature: undefined __cdecl FUN_004040f0(int param_1)
 * body: 004040f0-00404106
 */

void __cdecl FUN_004040f0(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_004069c8 + param_1 * 4));
  return;
}


