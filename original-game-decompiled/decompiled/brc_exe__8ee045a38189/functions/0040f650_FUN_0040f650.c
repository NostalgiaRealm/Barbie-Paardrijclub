
/* ==== FUN_0040f650 @ 0040f650 ==== 
 * signature: undefined __thiscall FUN_0040f650(void * this, int * param_1)
 * body: 0040f650-0040f67b
 */

void __thiscall FUN_0040f650(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_00809a84;
  DAT_00809a84 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


