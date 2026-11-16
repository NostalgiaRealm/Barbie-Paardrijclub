
/* ==== FUN_00420350 @ 00420350 ==== 
 * signature: undefined __thiscall FUN_00420350(void * this, int param_1, undefined4 param_2)
 * body: 00420350-004204d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00420350(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(int *)((int)this + 0x268) = param_1;
  *(undefined4 *)((int)this + 0x26c) = param_2;
  *(undefined4 *)((int)this + 0x240) =
       *(undefined4 *)(*(int *)((int)this + param_1 * 4 + 0x1dc) + 200);
  *(undefined4 *)(*(int *)((int)this + param_1 * 4 + 0x1dc) + 200) = 0;
  iVar2 = FUN_004206b0(*(int *)((int)this + 0x268),*(int *)((int)this + 0x26c));
  *(undefined4 *)((int)this + 0x250) =
       *(undefined4 *)(*(int *)((int)this + iVar2 * 4 + 0x1dc) + 200);
  iVar2 = FUN_004206b0(*(int *)((int)this + 0x268),*(int *)((int)this + 0x26c));
  *(int *)((int)this + 0x1c8) = iVar2;
  iVar2 = FUN_004206b0(*(int *)((int)this + 0x268),*(int *)((int)this + 0x26c));
  uVar4 = 1;
  *(undefined4 *)(*(int *)((int)this + iVar2 * 4 + 0x1dc) + 200) = 0;
  *(undefined4 *)((int)this + 0x260) = 1;
  iVar2 = *(int *)(*(int *)((int)this + 0x240) + 0xc4);
  uVar3 = FUN_00420700(*(int *)((int)this + 0x268),*(int *)((int)this + 0x26c));
  (**(code **)(iVar2 + 4))(uVar3,uVar4);
  _DAT_00803008 = _DAT_00803008 + 1.0;
  piVar1 = *(int **)((int)this + 0x240);
  (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],_DAT_00803008);
  uVar3 = FUN_00420700(*(int *)((int)this + 0x268),*(int *)((int)this + 0x26c));
  switch(uVar3) {
  case 1:
  case 4:
    *(undefined4 *)((int)this + 0x1c4) = 0x578;
    FUN_00447270(this,s_delayJump_008032d8);
    return;
  case 2:
  case 3:
    *(undefined4 *)((int)this + 0x1c4) = 800;
    FUN_00447270(this,s_delayJump_008032d8);
    return;
  case 5:
  case 6:
    *(undefined4 *)((int)this + 0x1c4) = 0x44c;
    FUN_00447270(this,s_delayJump_008032d8);
  }
  return;
}


