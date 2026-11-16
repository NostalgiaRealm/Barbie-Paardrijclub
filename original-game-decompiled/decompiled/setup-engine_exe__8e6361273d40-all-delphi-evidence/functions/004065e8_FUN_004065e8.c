
/* ==== FUN_004065e8 @ 004065e8 ==== 
 * signature: uint __register FUN_004065e8(uint param_1, int param_2)
 * body: 004065e8-004065f3
 */

uint FUN_004065e8(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


