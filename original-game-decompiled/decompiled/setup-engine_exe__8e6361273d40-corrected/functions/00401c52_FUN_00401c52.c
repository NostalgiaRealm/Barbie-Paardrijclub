
/* ==== FUN_00401c52 @ 00401c52 ==== 
 * signature: undefined __register FUN_00401c52(uint * param_1, uint param_2)
 * body: 00401c52-00401c53
 */

void FUN_00401c52(uint *param_1,uint param_2)

{
  if (0xb < (int)param_2) {
    *param_1 = param_2 | 2;
    FUN_00401c30((int)(param_1 + 1));
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
  }
  *(uint *)((int)param_1 + param_2) = *(uint *)((int)param_1 + param_2) & 0xfffffffe;
  return;
}


