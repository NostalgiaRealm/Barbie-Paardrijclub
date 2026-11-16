
/* ==== FUN_00456f90 @ 00456f90 ==== 
 * signature: undefined __thiscall FUN_00456f90(void * this, int * param_1)
 * body: 00456f90-00456fbb
 */

void __thiscall FUN_00456f90(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a3f8;
  DAT_0080a3f8 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


