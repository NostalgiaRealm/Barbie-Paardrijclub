
/* ==== FUN_0047e380 @ 0047e380 ==== 
 * signature: undefined __thiscall FUN_0047e380(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0047e380-0047e3d5
 */

void __thiscall FUN_0047e380(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EBP;
  
  iVar2 = *(int *)((int)this + 0x10);
  uVar1 = (**(code **)(iVar2 + 0x30))(param_1,param_2);
  iVar2 = (**(code **)(iVar2 + 0x34))(uVar1);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) != 0) {
      if (*(int *)(*(int *)(iVar2 + 0xc) + 0x14) != 0) {
        return;
      }
      (**(code **)(*(int *)this + 0x48))(iVar2);
    }
    (**(code **)(*(int *)((int)this + 0x10) + 0x20))(unaff_EBP,param_2);
  }
  return;
}


