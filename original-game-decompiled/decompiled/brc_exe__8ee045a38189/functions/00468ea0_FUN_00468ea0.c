
/* ==== FUN_00468ea0 @ 00468ea0 ==== 
 * signature: undefined __thiscall FUN_00468ea0(void * this, int param_1)
 * body: 00468ea0-00468ed6
 */

void __thiscall FUN_00468ea0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x1c))();
  iVar2 = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  if (param_1 != 0) {
    iVar2 = param_1 + 0x10;
  }
  (**(code **)(iVar1 + 0x4c))(iVar2);
  *(int *)((int)this + 0x40) = param_1;
  (**(code **)(iVar1 + 0x48))(*(undefined4 *)(param_1 + 0x3c));
  (**(code **)(iVar1 + 0x3c))();
  return;
}


