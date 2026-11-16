
/* ==== FUN_0040dd10 @ 0040dd10 ==== 
 * signature: undefined __thiscall FUN_0040dd10(void * this, undefined4 param_1)
 * body: 0040dd10-0040de6f
 */

void __thiscall FUN_0040dd10(void *this,undefined4 param_1)

{
  int *piVar1;
  
  switch(param_1) {
  case 0:
    if (*(short *)((int)this + 0x48) != 0) {
      piVar1 = *(int **)((int)this + 0x1c);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      piVar1 = *(int **)((int)this + 0x20);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      piVar1 = *(int **)((int)this + 0x24);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
        return;
      }
    }
    break;
  case 1:
    if (*(short *)((int)this + 0x4a) != 0) {
      piVar1 = *(int **)((int)this + 0x28);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      piVar1 = *(int **)((int)this + 0x2c);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      piVar1 = *(int **)((int)this + 0x30);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
        return;
      }
    }
    break;
  case 2:
    piVar1 = *(int **)((int)this + 0x50);
    if ((piVar1 != (int *)0x0) && (piVar1[0x12] != 0)) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
      return;
    }
    break;
  case 3:
    if (*(short *)((int)this + 0x4c) != 0) {
      piVar1 = *(int **)((int)this + 0x34);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      piVar1 = *(int **)((int)this + 0x38);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      piVar1 = *(int **)((int)this + 0x3c);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      piVar1 = *(int **)((int)this + 0x40);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      piVar1 = *(int **)((int)this + 0x44);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
    }
  }
  return;
}


