
/* ==== FUN_0042e9d0 @ 0042e9d0 ==== 
 * signature: undefined __thiscall FUN_0042e9d0(void * this, int * param_1, int param_2)
 * body: 0042e9d0-0042eb6e
 */

void __thiscall FUN_0042e9d0(void *this,int *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 == *(int **)((int)this + 0x1dc)) && (0 < param_2)) {
    FUN_0042fb70((int)this);
    *(int *)((int)this + 0x294) = param_2;
    FUN_0041c1b0((int)param_1,param_2);
    return;
  }
  piVar1 = *(int **)((int)this + 0x1d0);
  if ((param_1 == piVar1) && (param_2 == 0)) {
    FUN_0042f950(this);
    FUN_0041c1b0((int)param_1,0);
    return;
  }
  if (param_1 != *(int **)((int)this + 0x1d8)) {
    if ((param_1 == *(int **)((int)this + 0x1d4)) && ((short)piVar1[0x52] != 0)) {
      (**(code **)(**(int **)((int)this + 0x1d4) + 0x30))(1);
      if (*(int *)((int)this + 0x27c) != 0) {
        (**(code **)(**(int **)((int)this + 0x1ec) + 0x30))(1);
      }
      piVar1 = *(int **)((int)this + 0x1d8);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      if ((*(int *)((int)this + 0x27c) != 0) &&
         (piVar1 = *(int **)((int)this + 0x1f0), piVar1[0x12] != 0)) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
        FUN_0041c1b0((int)param_1,param_2);
        return;
      }
    }
    else if ((param_1 == piVar1) && (param_2 == 1)) {
      (**(code **)(*piVar1 + 0x30))(1);
      if (*(int *)((int)this + 0x27c) != 0) {
        (**(code **)(**(int **)((int)this + 0x1e8) + 0x30))(1);
      }
      (**(code **)(**(int **)((int)this + 0x1d4) + 0x30))(1);
      if (*(int *)((int)this + 0x27c) != 0) {
        (**(code **)(**(int **)((int)this + 0x1ec) + 0x30))(1);
      }
      piVar1 = *(int **)((int)this + 0x1d8);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      if ((*(int *)((int)this + 0x27c) != 0) &&
         (piVar1 = *(int **)((int)this + 0x1f0), piVar1[0x12] != 0)) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      *(undefined4 *)((int)this + 0x28c) = 0;
    }
  }
  FUN_0041c1b0((int)param_1,param_2);
  return;
}


