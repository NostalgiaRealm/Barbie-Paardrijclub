
/* ==== FUN_0041b980 @ 0041b980 ==== 
 * signature: int __register FUN_0041b980(short param_1)
 * body: 0041b980-0041b99f
 */

int FUN_0041b980(short param_1)

{
  if (((param_1 != 1) && (param_1 != 4)) && (param_1 != 8)) {
    return 0;
  }
  return 1 << ((byte)param_1 & 0x1f);
}


