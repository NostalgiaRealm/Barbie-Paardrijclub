
/* ==== FUN_004414c4 @ 004414c4 ==== 
 * signature: undefined __register FUN_004414c4(int * param_1)
 * body: 004414c4-004414e8
 */

void FUN_004414c4(int *param_1)

{
  if ((*(short *)*param_1 == 0x25ff) && (*(short *)(*param_1 + 6) == -0x3f75)) {
    *param_1 = **(int **)(*param_1 + 2);
  }
  return;
}


