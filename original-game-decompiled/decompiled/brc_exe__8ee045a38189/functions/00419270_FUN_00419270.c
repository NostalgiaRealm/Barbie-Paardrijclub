
/* ==== FUN_00419270 @ 00419270 ==== 
 * signature: undefined __thiscall FUN_00419270(void * this, int param_1)
 * body: 00419270-004192ab
 */

void __thiscall FUN_00419270(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(*(int *)((int)this + 0x34) + 0xac);
  if (param_1 == 0) {
    (**(code **)(iVar1 + 0x30))();
    iVar1 = *(int *)((int)this + 0x1c);
  }
  else {
    (**(code **)(iVar1 + 0x30))(1);
    iVar1 = *(int *)((int)this + 0x20);
  }
  *(int *)((int)this + 0x34) = iVar1;
  (**(code **)(**(int **)(iVar1 + 0xac) + 0x30))(0);
  return;
}


