
/* ==== FUN_beaf10f0 @ beaf10f0 ==== 
 * signature: undefined __thiscall FUN_beaf10f0(void * this, int param_1)
 * body: beaf10f0-beaf115d
 */

void __thiscall FUN_beaf10f0(void *this,int param_1)

{
  short sVar1;
  uint uVar2;
  
  *(undefined4 *)((int)this + 0x10) = 0x100;
  sVar1 = *(short *)(param_1 + 0xe);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 4);
  if (sVar1 != 8) {
    *(undefined4 *)((int)this + 0x10) = 0x105;
  }
  if (*(short *)(param_1 + 2) == 2) {
    *(uint *)((int)this + 0x10) = *(uint *)((int)this + 0x10) | 2;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0xc);
  *(int *)((int)this + 4) = *(int *)((int)this + 8) / (int)uVar2;
  if (uVar2 == 1) {
    *(undefined4 *)((int)this + 0x18) = 0;
    return;
  }
  if (uVar2 == 2) {
    *(undefined4 *)((int)this + 0x18) = 1;
    return;
  }
  if (uVar2 != 4) {
    return;
  }
  *(undefined4 *)((int)this + 0x18) = 2;
  return;
}


