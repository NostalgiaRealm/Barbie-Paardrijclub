
/* ==== FUN_0045da70 @ 0045da70 ==== 
 * signature: undefined __thiscall FUN_0045da70(void * this, int * param_1)
 * body: 0045da70-0045da9b
 */

void __thiscall FUN_0045da70(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a4b8;
  DAT_0080a4b8 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


