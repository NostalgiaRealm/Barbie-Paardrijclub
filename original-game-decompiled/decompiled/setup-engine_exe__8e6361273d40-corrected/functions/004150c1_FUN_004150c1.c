
/* ==== FUN_004150c1 @ 004150c1 ==== 
 * signature: undefined __register FUN_004150c1(int * param_1, char param_2)
 * body: 004150c1-004150c3
 */

void FUN_004150c1(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x5d)) {
    *(char *)((int)param_1 + 0x5d) = param_2;
    *(undefined1 *)((int)param_1 + 0x5e) = 0;
    FUN_00415714(param_1,0xb022,0,0);
  }
  return;
}


