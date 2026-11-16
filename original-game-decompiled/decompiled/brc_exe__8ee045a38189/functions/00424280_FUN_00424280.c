
/* ==== FUN_00424280 @ 00424280 ==== 
 * signature: undefined __thiscall FUN_00424280(void * this, int param_1, int * param_2)
 * body: 00424280-0042449c
 */

void __thiscall FUN_00424280(void *this,int param_1,int *param_2)

{
  int *piVar1;
  
  DAT_0080a004 = GetTickCount();
  if (param_1 < 0x32cd) {
    if (param_1 == 0x32cc) {
      *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x3fe) = 1;
      if (*(short *)((int)this + 0x220) == 0) {
        *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x400) = 0;
      }
      else {
        *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x400) = 1;
      }
      if (*(int *)((int)this + 0x1e4) == 1) {
        (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("rabbitE");
        return;
      }
      (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("beachE",1);
      return;
    }
    if (param_1 == -0x68) {
      (**(code **)(*(int *)((int)this + -0x18) + 0x6c))(param_2);
      return;
    }
    if (param_1 == -0x67) {
      if ((((*(short *)((int)this + 0x21e) != 0) && (*(short *)((int)this + 0x220) == 0)) &&
          (*(short *)((int)this + 0x1b2) == 0)) &&
         (*(int *)(*(int *)((int)this + 0x1a0) + 0x268) == 0)) {
        if (*param_2 == 2) {
          *(undefined4 *)((int)this + 0x1a8) = 1;
          if (DAT_0080a004 - DAT_0080a0ac < 400) {
            *(undefined2 *)((int)this + 0x1b0) = 1;
            DAT_0080a0ac = 0;
            return;
          }
          DAT_0080a0ac = DAT_0080a004;
          return;
        }
        if (*param_2 == 4) {
          *(undefined4 *)((int)this + 0x1ac) = 1;
          return;
        }
      }
      FUN_0041c860(this,-0x67,param_2);
      return;
    }
    if (((param_1 == -0x66) && (*(short *)((int)this + 0x21e) != 0)) &&
       ((*(short *)((int)this + 0x220) == 0 &&
        ((*(short *)((int)this + 0x1b2) == 0 && (*(int *)(*(int *)((int)this + 0x1a0) + 0x268) == 0)
         ))))) {
      if (*param_2 == 1) {
        *(undefined4 *)((int)this + 0x1a8) = 0;
        return;
      }
      if (*param_2 != 3) {
        FUN_0041c860(this,-0x66,param_2);
        FUN_0041c860(this,-0x66,param_2);
        return;
      }
      *(undefined4 *)((int)this + 0x1ac) = 0;
      return;
    }
  }
  else {
    if (param_1 == 0x32cd) {
      piVar1 = FUN_0046c780();
      (**(code **)(*piVar1 + 0x14))(1);
      return;
    }
    if (param_1 == 0x32ce) {
      piVar1 = FUN_0046c780();
      (**(code **)(*piVar1 + 0x14))(0);
      return;
    }
  }
  FUN_0041c860(this,param_1,param_2);
  return;
}


