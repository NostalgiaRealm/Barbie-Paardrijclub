
/* ==== FUN_0040446b @ 0040446b ==== 
 * signature: uint __register FUN_0040446b(uint param_1, byte param_2)
 * body: 0040446b-0040446f
 */

uint FUN_0040446b(uint param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}


