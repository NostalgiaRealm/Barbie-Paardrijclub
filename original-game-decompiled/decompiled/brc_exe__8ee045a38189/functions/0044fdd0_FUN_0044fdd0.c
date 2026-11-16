
/* ==== FUN_0044fdd0 @ 0044fdd0 ==== 
 * signature: undefined __thiscall FUN_0044fdd0(void * this, int * param_1)
 * body: 0044fdd0-0044fdfb
 */

void __thiscall FUN_0044fdd0(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a390;
  DAT_0080a390 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


