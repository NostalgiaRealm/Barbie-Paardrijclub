
/* ==== FUN_00415141 @ 00415141 ==== 
 * signature: undefined __register FUN_00415141(int * param_1, short param_2)
 * body: 00415141-00415143
 */

void FUN_00415141(int *param_1,short param_2)

{
  if (param_2 != (short)param_1[0x13]) {
    *(short *)(param_1 + 0x13) = param_2;
    FUN_00415714(param_1,0xb00f,0,0);
  }
  return;
}


