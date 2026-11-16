
/* ==== FUN_0047d0d0 @ 0047d0d0 ==== 
 * signature: undefined __thiscall FUN_0047d0d0(void * this, undefined4 * param_1, uint param_2)
 * body: 0047d0d0-0047d11f
 */

void __thiscall FUN_0047d0d0(void *this,undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (**(code **)(*(int *)this + 0x14))();
  if (uVar2 < param_2 + *(int *)((int)this + 0x18)) {
    param_2 = uVar2 - *(int *)((int)this + 0x18);
  }
  iVar1 = *(int *)((int)this + 8);
  iVar3 = (**(code **)(iVar1 + 0xc))();
  FUN_0045ddf0((undefined4 *)(iVar3 + *(int *)((int)this + 0x18)),param_1,param_2);
  (**(code **)(iVar1 + 0x10))();
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x18) + param_2;
  return;
}


