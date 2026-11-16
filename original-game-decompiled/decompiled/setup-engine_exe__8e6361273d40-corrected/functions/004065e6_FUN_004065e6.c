
/* ==== FUN_004065e6 @ 004065e6 ==== 
 * signature: uint __register FUN_004065e6(uint param_1, int param_2)
 * body: 004065e6-004065e7
 */

uint FUN_004065e6(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


