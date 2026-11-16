
/* ==== FUN_0043db70 @ 0043db70 ==== 
 * signature: undefined __thiscall FUN_0043db70(void * this, int param_1, int * param_2)
 * body: 0043db70-0043dc06
 */

void __thiscall FUN_0043db70(void *this,int param_1,int *param_2)

{
  if (*(short *)((int)this + 0x1ec) == 0) {
    if (param_1 != -0x66) {
      if (param_1 != 0x32c9) {
        FUN_0041c860(this,param_1,param_2);
        return;
      }
      if (DAT_00806020 != 0) {
        (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))(&DAT_007f25d0,1);
        return;
      }
      (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("tackroom",1);
      return;
    }
    if (((*param_2 == 1) && (DAT_00806020 != 0)) && (*(short *)((int)this + 0x184) == 0)) {
      (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))(&DAT_007f25d0,1);
      return;
    }
    FUN_0041c860(this,-0x66,param_2);
  }
  return;
}


