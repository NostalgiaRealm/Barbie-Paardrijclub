
/* ==== FUN_004a22a0 @ 004a22a0 ==== 
 * signature: undefined __thiscall FUN_004a22a0(void * this, int * param_1, int * param_2, int * param_3)
 * body: 004a22a0-004a22f1
 */

void __thiscall FUN_004a22a0(void *this,int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x40) == 0) {
    piVar1 = FUN_0046c780();
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(undefined4 *)((int)this + 0x40) = uVar2;
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(param_1,param_2,param_3);
    return;
  }
  FUN_00494170(this,param_1,param_2,param_3);
  return;
}


