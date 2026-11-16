
/* ==== FUN_0045fc81 @ 0045fc81 ==== 
 * signature: undefined __thiscall FUN_0045fc81(void * this, void * param_1)
 * body: 0045fc81-0045fcf9
 */

void __thiscall FUN_0045fc81(void *this,void *param_1)

{
  int *piVar1;
  uint uStack_8;
  uint uStack_4;
  
  piVar1 = (int *)(**(code **)(*(int *)((int)this + -0x30) + 0x28))();
  uStack_8 = 0x4f6d4376;
  if (piVar1 != (int *)0x0) {
    FUN_00481320((int)this + -8);
    FUN_004602a0(param_1,&uStack_8);
    uStack_4 = (**(code **)(*piVar1 + 0x60))();
    FUN_004602a0(param_1,&uStack_4);
    FUN_00460340(param_1,(int *)(*(int *)(piVar1[4] + 4) + 0x10 + (int)piVar1));
  }
  return;
}


