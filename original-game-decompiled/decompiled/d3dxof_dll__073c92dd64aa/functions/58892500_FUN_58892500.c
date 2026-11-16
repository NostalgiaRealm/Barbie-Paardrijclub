
/* ==== FUN_58892500 @ 58892500 ==== 
 * signature: undefined __cdecl FUN_58892500(uint param_1)
 * body: 58892500-58892521
 */

void __cdecl FUN_58892500(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_5889f900)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}


