
/* ==== FUN_0042a435 @ 0042a435 ==== 
 * signature: undefined __register FUN_0042a435(int * param_1, char param_2)
 * body: 0042a435-0042a437
 */

void FUN_0042a435(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x46]) {
    *(char *)(param_1 + 0x46) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


