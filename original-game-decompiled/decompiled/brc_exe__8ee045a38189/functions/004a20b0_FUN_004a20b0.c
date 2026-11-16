
/* ==== FUN_004a20b0 @ 004a20b0 ==== 
 * signature: undefined __thiscall FUN_004a20b0(void * this, undefined4 param_1)
 * body: 004a20b0-004a20dd
 */

void __thiscall FUN_004a20b0(void *this,undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x40) == 0) {
    piVar1 = FUN_0046c780();
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(undefined4 *)((int)this + 0x40) = uVar2;
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 0x7c))(param_1);
  }
  return;
}


