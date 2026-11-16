
/* ==== FUN_0042c040 @ 0042c040 ==== 
 * signature: undefined __thiscall FUN_0042c040(void * this, int * param_1, int param_2)
 * body: 0042c040-0042c0f6
 */

void __thiscall FUN_0042c040(void *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == *(int **)((int)this + 0x1c8)) {
    (**(code **)((*(int **)((int)this + 0x1c8))[0x31] + 8))(0,0);
    (**(code **)(**(int **)((int)this + 0x1c8) + 0x38))(1);
    return;
  }
  piVar1 = *(int **)((int)this + 0x1c0);
  if (param_1 == piVar1) {
    if (param_2 == 0) {
      (**(code **)(piVar1[0x31] + 4))(1,1);
      return;
    }
    if (param_2 == 1) {
      (**(code **)(piVar1[0x31] + 4))(2,1);
      return;
    }
    if (param_2 == 2) {
      (**(code **)(*piVar1 + 0x30))(1);
      piVar1 = *(int **)((int)this + 0x1c4);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      iVar2 = *(int *)((int)this + 0x1c4);
      *(undefined4 *)(iVar2 + 0xe0) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = 0;
    }
  }
  return;
}


