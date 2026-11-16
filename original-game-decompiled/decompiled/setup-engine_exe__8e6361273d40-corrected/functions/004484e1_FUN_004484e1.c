
/* ==== FUN_004484e1 @ 004484e1 ==== 
 * signature: undefined __register FUN_004484e1(int * param_1, char param_2)
 * body: 004484e1-004484e3
 */

void FUN_004484e1(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x105)) {
    *(char *)((int)param_1 + 0x105) = param_2;
    FUN_00416bc8(param_1);
    FUN_00448304(param_1);
  }
  return;
}


