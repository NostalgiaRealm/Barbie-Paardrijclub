
/* ==== FUN_58892860 @ 58892860 ==== 
 * signature: byte __cdecl FUN_58892860(uint param_1)
 * body: 58892860-5889288a
 */

byte __cdecl FUN_58892860(uint param_1)

{
  if (DAT_5889fa00 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0x40;
}


