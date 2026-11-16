
/* ==== FUN_0040dc40 @ 0040dc40 ==== 
 * signature: undefined __thiscall FUN_0040dc40(void * this, undefined4 param_1)
 * body: 0040dc40-0040dcfb
 */

void __thiscall FUN_0040dc40(void *this,undefined4 param_1)

{
  switch(param_1) {
  case 0:
    if (*(short *)((int)this + 0x48) != 0) {
      (**(code **)(**(int **)((int)this + 0x1c) + 0x30))(1);
      (**(code **)(**(int **)((int)this + 0x20) + 0x30))(1);
      (**(code **)(**(int **)((int)this + 0x24) + 0x30))(1);
      return;
    }
    break;
  case 1:
    if (*(short *)((int)this + 0x4a) != 0) {
      (**(code **)(**(int **)((int)this + 0x28) + 0x30))(1);
      (**(code **)(**(int **)((int)this + 0x2c) + 0x30))(1);
      (**(code **)(**(int **)((int)this + 0x30) + 0x30))(1);
      return;
    }
    break;
  case 2:
    if (*(int **)((int)this + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x50) + 0x30))(1);
      return;
    }
    break;
  case 3:
    if (*(short *)((int)this + 0x4c) != 0) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x30))(1);
      (**(code **)(**(int **)((int)this + 0x38) + 0x30))(1);
      (**(code **)(**(int **)((int)this + 0x3c) + 0x30))(1);
      (**(code **)(**(int **)((int)this + 0x40) + 0x30))(1);
      (**(code **)(**(int **)((int)this + 0x44) + 0x30))(1);
    }
  }
  return;
}


