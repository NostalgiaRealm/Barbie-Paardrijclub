
/* ==== FUN_004192f0 @ 004192f0 ==== 
 * signature: undefined __thiscall FUN_004192f0(void * this, int param_1)
 * body: 004192f0-0041932b
 */

void __thiscall FUN_004192f0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(*(int *)((int)this + 0x3c) + 0xac);
  if (param_1 == 0) {
    (**(code **)(iVar1 + 0x30))();
    iVar1 = *(int *)((int)this + 0x2c);
  }
  else {
    (**(code **)(iVar1 + 0x30))(1);
    iVar1 = *(int *)((int)this + 0x30);
  }
  *(int *)((int)this + 0x3c) = iVar1;
  (**(code **)(**(int **)(iVar1 + 0xac) + 0x30))(0);
  return;
}


