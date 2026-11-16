
/* ==== FUN_00496670 @ 00496670 ==== 
 * signature: undefined __thiscall FUN_00496670(void * this, int * param_1)
 * body: 00496670-0049669b
 */

void __thiscall FUN_00496670(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a4e4;
  DAT_0080a4e4 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


