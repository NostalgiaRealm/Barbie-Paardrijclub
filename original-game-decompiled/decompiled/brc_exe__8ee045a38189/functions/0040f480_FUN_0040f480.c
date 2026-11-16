
/* ==== FUN_0040f480 @ 0040f480 ==== 
 * signature: undefined __thiscall FUN_0040f480(void * this, int * param_1, int * param_2)
 * body: 0040f480-0040f4bf
 */

void __thiscall FUN_0040f480(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  
  while (param_1 != param_2) {
    piVar1 = (int *)*param_1;
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = (int)DAT_00809a84;
    DAT_00809a84 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
    param_1 = piVar1;
  }
  return;
}


