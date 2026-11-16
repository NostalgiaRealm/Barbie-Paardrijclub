
/* ==== FUN_004192b0 @ 004192b0 ==== 
 * signature: undefined __thiscall FUN_004192b0(void * this, int param_1)
 * body: 004192b0-004192eb
 */

void __thiscall FUN_004192b0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(*(int *)((int)this + 0x38) + 0xac);
  if (param_1 == 0) {
    (**(code **)(iVar1 + 0x30))();
    iVar1 = *(int *)((int)this + 0x24);
  }
  else {
    (**(code **)(iVar1 + 0x30))(1);
    iVar1 = *(int *)((int)this + 0x28);
  }
  *(int *)((int)this + 0x38) = iVar1;
  (**(code **)(**(int **)(iVar1 + 0xac) + 0x30))(0);
  return;
}


