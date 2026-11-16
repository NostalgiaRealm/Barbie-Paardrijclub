
/* ==== FUN_007e52cb @ 007e52cb ==== 
 * signature: undefined4 __cdecl FUN_007e52cb(uint param_1)
 * body: 007e52cb-007e5307
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_007e52cb(uint param_1)

{
  if ((param_1 < DAT_00862bc0) &&
     ((*(byte *)((&DAT_00862ac0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00862ac0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_00861584 = 0;
  _DAT_00861580 = 9;
  return 0xffffffff;
}


