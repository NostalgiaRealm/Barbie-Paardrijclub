
/* ==== FUN_004c56e0 @ 004c56e0 ==== 
 * signature: void * __thiscall FUN_004c56e0(void * this, int param_1)
 * body: 004c56e0-004c577e
 */

void * __thiscall FUN_004c56e0(void *this,int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  
  FUN_00469370(this,*(int *)(param_1 + 4));
  sVar2 = *(short *)(param_1 + 0x18);
  uVar4 = 0;
  *(short *)((int)this + 0x18) = sVar2;
  if (sVar2 != 0) {
    iVar3 = 0;
    do {
      uVar5 = (uint)uVar4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)((int)this + iVar3 * 4 + 8) = *(undefined4 *)(param_1 + 8 + uVar5 * 4);
      iVar1 = iVar3 * 8 + 0x40;
      *(undefined4 *)((int)this + iVar1) = *(undefined4 *)(param_1 + 0x40 + iVar3 * 8);
      *(undefined4 *)((int)this + iVar3 * 8 + 0x44) = *(undefined4 *)(param_1 + 4 + iVar1);
      iVar3 = (int)(short)uVar4;
    } while (iVar3 < (int)(uint)*(ushort *)((int)this + 0x18));
  }
  *(undefined2 *)((int)this + 0x1a) = *(undefined2 *)(param_1 + 0x1a);
  *(undefined2 *)((int)this + 0x1e) = *(undefined2 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined2 *)((int)this + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  return this;
}


