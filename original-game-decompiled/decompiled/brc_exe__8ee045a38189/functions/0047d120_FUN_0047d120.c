
/* ==== FUN_0047d120 @ 0047d120 ==== 
 * signature: undefined __thiscall FUN_0047d120(void * this, undefined4 * param_1, uint param_2)
 * body: 0047d120-0047d184
 */

void __thiscall FUN_0047d120(void *this,undefined4 *param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)this;
  pcVar2 = *(code **)(iVar1 + 0x14);
  uVar3 = (*pcVar2)();
  uVar5 = *(int *)((int)this + 0x18) + param_2;
  if (uVar3 < uVar5) {
    (**(code **)(iVar1 + 0x18))(uVar5);
    uVar3 = (*pcVar2)();
    if (uVar3 < param_2 + *(int *)((int)this + 0x18)) {
      param_2 = uVar3 - *(int *)((int)this + 0x18);
    }
  }
  iVar1 = *(int *)((int)this + 8);
  iVar4 = (**(code **)(iVar1 + 0xc))();
  FUN_0045ddf0(param_1,(undefined4 *)(iVar4 + *(int *)((int)this + 0x18)),param_2);
  (**(code **)(iVar1 + 0x10))();
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x18) + param_2;
  return;
}


