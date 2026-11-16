
/* ==== FUN_0042c342 @ 0042c342 ==== 
 * signature: undefined __register FUN_0042c342(int * param_1, char param_2)
 * body: 0042c342-0042c343
 */

void FUN_0042c342(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x112)) {
    *(char *)((int)param_1 + 0x112) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


