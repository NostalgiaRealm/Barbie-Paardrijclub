
/* ==== FUN_00494480 @ 00494480 ==== 
 * signature: undefined __thiscall FUN_00494480(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00494480-004944c2
 */

void __thiscall FUN_00494480(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)this;
  uVar2 = (**(code **)(iVar1 + 0x2c))();
  uStack_8 = (**(code **)(iVar1 + 0x28))();
  uStack_10 = 0;
  uStack_c = 0;
  uStack_4 = uVar2;
  (**(code **)(iVar1 + 0x1c))(param_1,&uStack_10,param_2);
  return;
}


