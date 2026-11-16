
/* ==== FUN_00430ce0 @ 00430ce0 ==== 
 * signature: undefined4 __register FUN_00430ce0(uint * param_1, uint * param_2)
 * body: 00430ce0-00430cfe
 */

undefined4 FUN_00430ce0(uint *param_1,uint *param_2)

{
  if (param_2[1] < param_1[1]) {
    return 1;
  }
  if (param_2[1] <= param_1[1]) {
    if (*param_2 < *param_1) {
      return 1;
    }
    if (*param_2 <= *param_1) {
      return 0;
    }
  }
  return 0xffffffff;
}


