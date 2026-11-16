
/* ==== FUN_004187d1 @ 004187d1 ==== 
 * signature: undefined __register FUN_004187d1(int param_1, short param_2)
 * body: 004187d1-004187d3
 */

void FUN_004187d1(int param_1,short param_2)

{
  if ((*(byte *)(param_1 + 0x36) & 8) != 0) {
    *(int *)(param_1 + 200) = (int)param_2;
    return;
  }
  FUN_00418778(param_1,param_2);
  return;
}


