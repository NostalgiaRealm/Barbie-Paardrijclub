
/* ==== FUN_0042976d @ 0042976d ==== 
 * signature: undefined __register FUN_0042976d(int * param_1, char param_2)
 * body: 0042976d-0042976f
 */

void FUN_0042976d(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x107)) {
    *(char *)((int)param_1 + 0x107) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


