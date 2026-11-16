
/* ==== FUN_0041868d @ 0041868d ==== 
 * signature: undefined __register FUN_0041868d(int * param_1)
 * body: 0041868d-0041868f
 */

void FUN_0041868d(int *param_1)

{
  if (param_1[0x30] == 0) {
    if ((int *)param_1[8] != (int *)0x0) {
      FUN_00418690((int *)param_1[8]);
    }
    (**(code **)(*param_1 + 0x58))();
  }
  return;
}


