
/* ==== FUN_004ae0d0 @ 004ae0d0 ==== 
 * signature: undefined __thiscall FUN_004ae0d0(void * this, int * param_1)
 * body: 004ae0d0-004ae0fb
 */

void __thiscall FUN_004ae0d0(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_008614dc;
  DAT_008614dc = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


