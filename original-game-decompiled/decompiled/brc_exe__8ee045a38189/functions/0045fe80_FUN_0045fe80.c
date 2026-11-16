
/* ==== FUN_0045fe80 @ 0045fe80 ==== 
 * signature: undefined __thiscall FUN_0045fe80(void * this, void * param_1)
 * body: 0045fe80-0045fe87
 */

void __thiscall FUN_0045fe80(void *this,void *param_1)

{
  int iVar1;
  int *piVar2;
  uint uStack_8;
  uint uStack_4;
  
  iVar1 = *(int *)((int)this + -4);
  piVar2 = (int *)(**(code **)(*(int *)((int)this + (-0x30 - iVar1)) + 0x28))();
  uStack_8 = 0x4f6d4376;
  if (piVar2 != (int *)0x0) {
    FUN_00481320((int)this + (-8 - iVar1));
    FUN_004602a0(param_1,&uStack_8);
    uStack_4 = (**(code **)(*piVar2 + 0x60))();
    FUN_004602a0(param_1,&uStack_4);
    FUN_00460340(param_1,(int *)(*(int *)(piVar2[4] + 4) + 0x10 + (int)piVar2));
  }
  return;
}


