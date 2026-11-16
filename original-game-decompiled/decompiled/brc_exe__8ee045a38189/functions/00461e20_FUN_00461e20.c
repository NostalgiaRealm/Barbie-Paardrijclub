
/* ==== FUN_00461e20 @ 00461e20 ==== 
 * signature: undefined __thiscall FUN_00461e20(void * this, int * param_1)
 * body: 00461e20-00461e4b
 */

void __thiscall FUN_00461e20(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a448;
  DAT_0080a448 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


