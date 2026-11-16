
void __thiscall FUN_00421ee0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if ((iVar1 < 0x3e9) || (0x3ee < iVar1)) {
    if (iVar1 == 0x3f1) {
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_click_00800794,-1,0,0,1,0,0x70,0xffff,0,0);
      }
      FUN_00422140((int)this);
      DAT_00809ff8 = 1;
    }
    else if (iVar1 == 0x3f2) {
      iVar1 = *(int *)((int)this + 0x1e4);
      (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(0,1);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = *(int *)((int)this + 0x1e8);
      (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(1,1);
      *(undefined4 *)(iVar1 + 0xc) = 1;
      iVar1 = *(int *)((int)this + 0x1ec);
      (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(0,1);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = *(int *)((int)this + 0x1f0);
      (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(1,1);
      *(undefined4 *)(iVar1 + 0xc) = 1;
      iVar1 = *(int *)((int)this + 500);
      (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(0,1);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = *(int *)((int)this + 0x1f8);
      (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(1,1);
      *(undefined4 *)(iVar1 + 0xc) = 1;
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_trash2_008033ec,-1,0,0,1,0,0x70,0xffff,0,0);
        FUN_0041c290(this,param_1);
        return;
      }
    }
    FUN_0041c290(this,param_1);
  }
  else {
    uVar3 = iVar1 - 0x3e9;
    iVar1 = *(int *)((int)this + uVar3 * 4 + 0x1e4);
    *(uint *)(iVar1 + 0xc) = (uint)(*(int *)(iVar1 + 0xc) == 0);
    (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(*(undefined4 *)(iVar1 + 0xc),1);
    uVar2 = uVar3 & 0x80000001;
    bVar4 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar4 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar4) {
      iVar1 = *(int *)((int)this + uVar3 * 4 + 0x1e8);
      uVar3 = (uint)(*(int *)(iVar1 + 0xc) == 0);
      *(uint *)(iVar1 + 0xc) = uVar3;
      (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(uVar3,1);
    }
    else {
      iVar1 = *(int *)((int)this + uVar3 * 4 + 0x1e0);
      *(uint *)(iVar1 + 0xc) = (uint)(*(int *)(iVar1 + 0xc) == 0);
      (**(code **)(*(int *)(*(int *)(iVar1 + 8) + 0xc4) + 4))(*(undefined4 *)(iVar1 + 0xc),1);
    }
    if (true) {
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_click_00800794,-1,0,0,1,0,0x70,0xffff,0,0);
      return;
    }
  }
  return;
}
