
/* ==== FUN_0047bf80 @ 0047bf80 ==== 
 * signature: undefined __thiscall FUN_0047bf80(void * this, int * param_1)
 * body: 0047bf80-0047bfab
 */

void __thiscall FUN_0047bf80(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a46c;
  DAT_0080a46c = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


