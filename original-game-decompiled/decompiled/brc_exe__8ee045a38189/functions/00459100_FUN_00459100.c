
/* ==== FUN_00459100 @ 00459100 ==== 
 * signature: undefined __thiscall FUN_00459100(void * this, int * param_1)
 * body: 00459100-00459138
 */

void __thiscall FUN_00459100(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  FUN_00459240((int)(param_1 + 2));
  *param_1 = (int)DAT_0080a438;
  DAT_0080a438 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


