
/* ==== FUN_50041054 @ 50041054 ==== 
 * signature: float10 __stdcall FUN_50041054(void)
 * body: 50041054-50041071
 */

float10 FUN_50041054(void)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  float10 in_ST1;
  float10 extraout_ST1;
  
  do {
    if (DAT_5004fce4 == 1) {
      in_ST1 = FUN_5004067c();
      in_ST0 = extraout_ST1;
    }
    else {
      in_ST1 = in_ST1 - (float10)(unkint10)(in_ST1 / in_ST0) * in_ST0;
    }
  } while ((in_FPUStatusWord & 0x400) != 0);
  return in_ST1;
}


