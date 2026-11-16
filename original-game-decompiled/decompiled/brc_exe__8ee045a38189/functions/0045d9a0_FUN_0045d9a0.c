
/* ==== FUN_0045d9a0 @ 0045d9a0 ==== 
 * signature: undefined __thiscall FUN_0045d9a0(void * this, int * param_1)
 * body: 0045d9a0-0045d9cb
 */

void __thiscall FUN_0045d9a0(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a4cc;
  DAT_0080a4cc = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


