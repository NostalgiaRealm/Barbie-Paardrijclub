
/* ==== FUN_0043037d @ 0043037d ==== 
 * signature: undefined __register FUN_0043037d(int * param_1, char param_2)
 * body: 0043037d-0043037f
 */

void FUN_0043037d(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x43]) {
    *(char *)(param_1 + 0x43) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


