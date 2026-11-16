
/* ==== FUN_00479fa0 @ 00479fa0 ==== 
 * signature: undefined __thiscall FUN_00479fa0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00479fa0-00479fbf
 */

void __thiscall FUN_00479fa0(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)this;
  uVar2 = (**(code **)(iVar1 + 0x30))(param_1,param_2);
  (**(code **)(iVar1 + 0x34))(uVar2);
  return;
}


