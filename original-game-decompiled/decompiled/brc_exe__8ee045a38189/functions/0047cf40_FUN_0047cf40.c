
/* ==== FUN_0047cf40 @ 0047cf40 ==== 
 * signature: undefined __thiscall FUN_0047cf40(void * this, void * param_1)
 * body: 0047cf40-0047cf4a
 */

void __thiscall FUN_0047cf40(void *this,void *param_1)

{
  int iVar1;
  int *piVar2;
  uint uStack_8;
  uint uStack_4;
  
  iVar1 = *(int *)((int)this + -4);
  piVar2 = (int *)(**(code **)(*(int *)((int)this + (-0x40 - iVar1)) + 0x28))();
  uStack_8 = 0x4f6d4376;
  if (piVar2 != (int *)0x0) {
    FUN_00481320((int)this + (-0x18 - iVar1));
    FUN_004602a0(param_1,&uStack_8);
    uStack_4 = (**(code **)(*piVar2 + 0x60))();
    FUN_004602a0(param_1,&uStack_4);
    FUN_00460340(param_1,(int *)(*(int *)(piVar2[4] + 4) + 0x10 + (int)piVar2));
  }
  return;
}


