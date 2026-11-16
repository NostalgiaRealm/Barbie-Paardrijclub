
/* ==== FUN_beaf83e0 @ beaf83e0 ==== 
 * signature: undefined4 __cdecl FUN_beaf83e0(int param_1, short * param_2)
 * body: beaf83e0-beaf843d
 */

undefined4 __cdecl FUN_beaf83e0(int param_1,short *param_2)

{
  if (*param_2 != 1) {
    return 0;
  }
  if ((((param_2[1] == 1) && ((*(uint *)(param_1 + 4) & 0x100) != 0)) ||
      ((param_2[1] == 2 && ((*(uint *)(param_1 + 4) & 0x200) != 0)))) &&
     (((param_2[7] == 8 && ((*(uint *)(param_1 + 4) & 0x400) != 0)) ||
      ((param_2[7] == 0x10 && ((*(uint *)(param_1 + 4) & 0x800) != 0)))))) {
    return 1;
  }
  return 0;
}


