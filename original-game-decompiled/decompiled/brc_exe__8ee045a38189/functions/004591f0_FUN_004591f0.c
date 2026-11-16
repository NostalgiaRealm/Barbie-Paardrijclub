
/* ==== FUN_004591f0 @ 004591f0 ==== 
 * signature: undefined __thiscall FUN_004591f0(void * this, int * param_1, int param_2, int * param_3)
 * body: 004591f0-0045923d
 */

void __thiscall FUN_004591f0(void *this,int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != param_3) && (piVar1 = (int *)*param_3, param_1 != piVar1)) {
    *(int **)piVar1[1] = param_1;
    *(int **)param_3[1] = piVar1;
    *(int **)param_1[1] = param_3;
    iVar2 = param_1[1];
    param_1[1] = piVar1[1];
    piVar1[1] = param_3[1];
    param_3[1] = iVar2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  }
  return;
}


