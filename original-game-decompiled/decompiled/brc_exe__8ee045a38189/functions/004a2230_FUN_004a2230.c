
/* ==== FUN_004a2230 @ 004a2230 ==== 
 * signature: undefined __thiscall FUN_004a2230(void * this, int * param_1, int * param_2, int param_3, int param_4, undefined4 param_5)
 * body: 004a2230-004a2295
 */

void __thiscall
FUN_004a2230(void *this,int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x40) == 0) {
    piVar1 = FUN_0046c780();
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(undefined4 *)((int)this + 0x40) = uVar2;
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 0x20))(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  FUN_00493ed0(this,param_1,param_2,param_3,param_4);
  return;
}


