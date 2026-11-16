
/* ==== FUN_004484bd @ 004484bd ==== 
 * signature: undefined __register FUN_004484bd(int * param_1, char param_2)
 * body: 004484bd-004484bf
 */

void FUN_004484bd(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x41]) {
    *(char *)(param_1 + 0x41) = param_2;
    FUN_00416bc8(param_1);
    FUN_00448304(param_1);
  }
  return;
}


