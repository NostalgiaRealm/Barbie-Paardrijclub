
/* ==== FUN_004964b0 @ 004964b0 ==== 
 * signature: undefined __thiscall FUN_004964b0(void * this, int * param_1)
 * body: 004964b0-004964db
 */

void __thiscall FUN_004964b0(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a4d4;
  DAT_0080a4d4 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


