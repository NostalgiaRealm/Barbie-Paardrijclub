
/* ==== FUN_0040ac32 @ 0040ac32 ==== 
 * signature: undefined4 __cdecl FUN_0040ac32(uint param_1)
 * body: 0040ac32-0040ac6e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040ac32(uint param_1)

{
  if ((param_1 < DAT_004102a0) &&
     ((*(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004101a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0040fcc8 = 0;
  _DAT_0040fcc4 = 9;
  return 0xffffffff;
}


