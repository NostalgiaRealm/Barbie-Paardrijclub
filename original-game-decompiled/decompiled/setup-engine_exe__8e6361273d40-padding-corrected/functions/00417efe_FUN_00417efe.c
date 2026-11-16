
/* ==== FUN_00417efe @ 00417efe ==== 
 * signature: undefined __register FUN_00417efe(int param_1)
 * body: 00417efe-00417eff
 */

void FUN_00417efe(int param_1)

{
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  }
  return;
}


