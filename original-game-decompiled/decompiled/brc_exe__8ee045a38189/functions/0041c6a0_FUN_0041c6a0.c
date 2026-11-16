
/* ==== FUN_0041c6a0 @ 0041c6a0 ==== 
 * signature: undefined __thiscall FUN_0041c6a0(void * this, int param_1)
 * body: 0041c6a0-0041c713
 */

void __thiscall FUN_0041c6a0(void *this,int param_1)

{
  int *piVar1;
  
  *(int *)((int)this + 0xf4) = param_1;
  if (param_1 == 1) {
    if (*(int *)((int)this + 0xd8) != 0) {
      piVar1 = (int *)(*(int *)((int)this + 0xd8) + 0xc);
      *(int **)((int)this + 0xf0) = piVar1;
      (**(code **)(*piVar1 + 4))(this);
      return;
    }
    *(undefined4 *)((int)this + 0xf0) = 0;
    (**(code **)(iRam00000000 + 4))(this);
  }
  else {
    if (param_1 == 3) {
      piVar1 = *(int **)(*(int *)((int)this + 0x1b8) + 0x188);
      *(int **)((int)this + 0xf0) = piVar1;
      (**(code **)(*piVar1 + 4))(this);
      return;
    }
    if (param_1 == 4) {
      *(int **)((int)this + 0xf0) = *(int **)((int)this + 0xd4);
      (**(code **)(**(int **)((int)this + 0xd4) + 4))(this);
      return;
    }
  }
  return;
}


