
/* ==== FUN_0040a238 @ 0040a238 ==== 
 * signature: byte __cdecl FUN_0040a238(uint param_1)
 * body: 0040a238-0040a25d
 */

byte __cdecl FUN_0040a238(uint param_1)

{
  if (DAT_004102a0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


