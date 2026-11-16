
/* ==== FUN_0042c2a1 @ 0042c2a1 ==== 
 * signature: undefined __register FUN_0042c2a1(int * param_1, char param_2)
 * body: 0042c2a1-0042c2a3
 */

void FUN_0042c2a1(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x45]) {
    *(char *)(param_1 + 0x45) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


