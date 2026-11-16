
/* ==== FUN_004a2020 @ 004a2020 ==== 
 * signature: undefined __thiscall FUN_004a2020(void * this, undefined2 * param_1, int * param_2)
 * body: 004a2020-004a207b
 */

void __thiscall FUN_004a2020(void *this,undefined2 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x40) == 0) {
    piVar1 = FUN_0046c780();
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(undefined4 *)((int)this + 0x40) = uVar2;
  }
  if (*(int *)((int)this + 0x40) != 0) {
    *(undefined2 *)(*(int *)((int)this + 0x40) + 0x28) = *(undefined2 *)((int)this + 0x28);
    (**(code **)(**(int **)((int)this + 0x40) + 0x24))(param_1,param_2);
    *(undefined2 *)(*(int *)((int)this + 0x40) + 0x28) = 0;
    return;
  }
  FUN_0046f060(this,param_1,param_2);
  return;
}


