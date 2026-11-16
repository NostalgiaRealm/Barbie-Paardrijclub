
/* ==== FUN_004ac530 @ 004ac530 ==== 
 * signature: undefined __thiscall FUN_004ac530(void * this, int param_1)
 * body: 004ac530-004ac587
 */

void __thiscall FUN_004ac530(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0xc);
  if (*(int *)(iVar1 + 0xc) != DAT_00829494) {
    *(int *)(*(int *)(iVar1 + 0xc) + 4) = param_1;
  }
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
  if (param_1 == *(int *)(*(int *)this + 4)) {
    *(int *)(*(int *)this + 4) = iVar1;
    *(int *)(iVar1 + 0xc) = param_1;
    *(int *)(param_1 + 4) = iVar1;
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (param_1 == *(int *)(iVar2 + 0xc)) {
    *(int *)(iVar2 + 0xc) = iVar1;
    *(int *)(iVar1 + 0xc) = param_1;
    *(int *)(param_1 + 4) = iVar1;
    return;
  }
  *(int *)(iVar2 + 8) = iVar1;
  *(int *)(iVar1 + 0xc) = param_1;
  *(int *)(param_1 + 4) = iVar1;
  return;
}


