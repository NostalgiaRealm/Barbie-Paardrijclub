
/* ==== FUN_00418690 @ 00418690 ==== 
 * signature: undefined __register FUN_00418690(int * param_1)
 * body: 00418690-004186b0
 */

void FUN_00418690(int *param_1)

{
  if (param_1[0x30] == 0) {
    if ((int *)param_1[8] != (int *)0x0) {
      FUN_00418690((int *)param_1[8]);
    }
    (**(code **)(*param_1 + 0x58))();
  }
  return;
}


