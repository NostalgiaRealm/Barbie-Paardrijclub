
/* ==== FUN_00403780 @ 00403780 ==== 
 * signature: undefined __cdecl FUN_00403780(int param_1)
 * body: 00403780-00403796
 */

void __cdecl FUN_00403780(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_00406190 + param_1 * 4));
  return;
}


