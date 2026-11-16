
/* ==== FUN_00496470 @ 00496470 ==== 
 * signature: undefined __thiscall FUN_00496470(void * this, int * param_1, int * param_2)
 * body: 00496470-004964af
 */

void __thiscall FUN_00496470(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  
  while (param_1 != param_2) {
    piVar1 = (int *)*param_1;
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = (int)DAT_0080a4d4;
    DAT_0080a4d4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
    param_1 = piVar1;
  }
  return;
}


