
/* ==== FUN_007e4fcf @ 007e4fcf ==== 
 * signature: byte __cdecl FUN_007e4fcf(uint param_1)
 * body: 007e4fcf-007e4ff4
 */

byte __cdecl FUN_007e4fcf(uint param_1)

{
  if (DAT_00862bc0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00862ac0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


