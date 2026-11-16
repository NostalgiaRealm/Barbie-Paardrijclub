
/* ==== FUN_00468e60 @ 00468e60 ==== 
 * signature: undefined __thiscall FUN_00468e60(void * this, undefined4 param_1)
 * body: 00468e60-00468e92
 */

void __thiscall FUN_00468e60(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x1c))();
  *(undefined4 *)((int)this + 0x44) = 0;
  (**(code **)(iVar1 + 0x4c))(param_1);
  *(undefined4 *)((int)this + 0x40) = 0;
  (**(code **)(iVar1 + 0x48))(param_1);
  (**(code **)(iVar1 + 0x3c))();
  return;
}


