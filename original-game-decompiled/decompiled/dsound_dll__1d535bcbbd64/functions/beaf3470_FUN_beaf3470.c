
/* ==== FUN_beaf3470 @ beaf3470 ==== 
 * signature: int __thiscall FUN_beaf3470(void * this, undefined4 param_1)
 * body: beaf3470-beaf3514
 */

int __thiscall FUN_beaf3470(void *this,undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  if (*(int *)(iVar3 + 0x48) != 0) {
    FUN_beafc1e0(iVar3);
  }
  iVar3 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  *(undefined4 *)(iVar3 + 0x48) = 0;
  FUN_beb08f40(*(LPVOID *)(iVar3 + 0x158));
  iVar3 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  *(undefined4 *)(iVar3 + 0x158) = 0;
  iVar1 = *(int *)this;
  *(undefined4 *)(*(int *)(iVar3 + 0x40) + 8) = 0;
  (**(code **)(iVar1 + 0xc))(param_1);
  uVar2 = FUN_beafc0a0(*(int *)(*(int *)((int)this + 0x20) + 0x1c));
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  else if (uVar2 == 0x20) {
    iVar3 = -0x7787ff9c;
  }
  else {
    iVar3 = (-(uint)(uVar2 == 7) & 0x6c009) + 0x80004005;
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)((int)this + 0x20) + 8);
  iVar1 = *(int *)(*(int *)((int)this + 0x20) + 0xc);
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 4) = iVar1 >> (*(byte *)((int)this + 0x18) & 0x1f);
  return iVar3;
}


