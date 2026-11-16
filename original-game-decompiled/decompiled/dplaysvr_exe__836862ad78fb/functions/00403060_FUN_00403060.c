
/* ==== FUN_00403060 @ 00403060 ==== 
 * signature: undefined __cdecl FUN_00403060(int param_1)
 * body: 00403060-00403076
 */

void __cdecl FUN_00403060(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_004057f8 + param_1 * 4));
  return;
}


