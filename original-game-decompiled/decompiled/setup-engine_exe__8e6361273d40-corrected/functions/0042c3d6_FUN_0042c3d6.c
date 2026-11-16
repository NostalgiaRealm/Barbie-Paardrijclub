
/* ==== FUN_0042c3d6 @ 0042c3d6 ==== 
 * signature: undefined __register FUN_0042c3d6(int * param_1, char param_2)
 * body: 0042c3d6-0042c3d7
 */

void FUN_0042c3d6(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x113)) {
    *(char *)((int)param_1 + 0x113) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


