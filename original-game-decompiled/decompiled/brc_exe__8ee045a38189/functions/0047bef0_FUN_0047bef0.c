
/* ==== FUN_0047bef0 @ 0047bef0 ==== 
 * signature: undefined __thiscall FUN_0047bef0(void * this, int * param_1, int * param_2)
 * body: 0047bef0-0047bf2f
 */

void __thiscall FUN_0047bef0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  
  while (param_1 != param_2) {
    piVar1 = (int *)*param_1;
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = (int)DAT_0080a46c;
    DAT_0080a46c = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
    param_1 = piVar1;
  }
  return;
}


