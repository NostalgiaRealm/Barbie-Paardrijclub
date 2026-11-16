
/* ==== FUN_004a21d0 @ 004a21d0 ==== 
 * signature: undefined __thiscall FUN_004a21d0(void * this, int * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004a21d0-004a222b
 */

void __thiscall FUN_004a21d0(void *this,int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x40) == 0) {
    piVar1 = FUN_0046c780();
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(undefined4 *)((int)this + 0x40) = uVar2;
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 0x14))(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_00493b90(this,param_1,param_2,param_3);
  return;
}


