
/* ==== FUN_00425780 @ 00425780 ==== 
 * signature: bool __register FUN_00425780(uint param_1)
 * body: 00425780-0042578f
 */

bool FUN_00425780(uint param_1)

{
  return ((byte)(&DAT_0047e658)[(int)(param_1 & 0xff) >> 3] >> (param_1 & 7) & 1) != 0;
}


