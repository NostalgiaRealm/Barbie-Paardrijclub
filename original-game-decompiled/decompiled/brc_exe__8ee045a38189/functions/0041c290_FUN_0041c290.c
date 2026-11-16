
/* ==== FUN_0041c290 @ 0041c290 ==== 
 * signature: undefined __thiscall FUN_0041c290(void * this, int param_1)
 * body: 0041c290-0041c39d
 */

void __thiscall FUN_0041c290(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(short *)((int)this + 0x19c) == 0) {
    if (*(int *)((int)this + 0xf4) != 0) {
      FUN_0041c750(this,param_1);
      return;
    }
    FUN_0041c480(this,param_1);
  }
  else if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
    if (iVar1 == 0x32d0) {
      FUN_0041c720((int)this);
      (**(code **)(*(int *)this + 0xcc))();
      return;
    }
    if (iVar1 == 0x32d1) {
      if (*(int **)((int)this + 0x1a8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x1a8) + 4))(1);
      }
      if (*(int **)((int)this + 0x1ac) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x1ac) + 4))(1);
      }
      if (*(int **)((int)this + 0x1b0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x1b0) + 4))(1);
      }
      piVar2 = *(int **)(*(int *)((int)this + 0x1a0) + 0x100);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar2);
      piVar2 = *(int **)(*(int *)((int)this + 0x1a4) + 0x100);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar2);
      *(undefined2 *)((int)this + 0x19c) = 0;
      return;
    }
    if (iVar1 == 0x32d2) {
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("credits",1);
      return;
    }
  }
  return;
}


