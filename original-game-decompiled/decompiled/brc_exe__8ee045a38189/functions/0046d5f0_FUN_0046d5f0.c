
/* ==== FUN_0046d5f0 @ 0046d5f0 ==== 
 * signature: undefined __thiscall FUN_0046d5f0(void * this, int * param_1)
 * body: 0046d5f0-0046d628
 */

void __thiscall FUN_0046d5f0(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  FUN_0046d710(param_1 + 2);
  *param_1 = (int)DAT_0080e9b8;
  DAT_0080e9b8 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


