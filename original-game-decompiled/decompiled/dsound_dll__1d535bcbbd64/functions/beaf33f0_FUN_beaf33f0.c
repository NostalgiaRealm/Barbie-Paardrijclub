
/* ==== FUN_beaf33f0 @ beaf33f0 ==== 
 * signature: int __thiscall FUN_beaf33f0(void * this, int param_1)
 * body: beaf33f0-beaf3448
 */

int __thiscall FUN_beaf33f0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)((int)this + 0x20) = param_1;
  uVar2 = FUN_beafc0a0(iVar1);
  if (uVar2 == 0) {
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0xc);
    *(int *)((int)this + 8) = iVar1;
    *(int *)((int)this + 4) = iVar1 >> (*(byte *)((int)this + 0x18) & 0x1f);
    return 0;
  }
  if (uVar2 == 4) {
    return -0x7787fff6;
  }
  return (-(uint)(uVar2 == 7) & 0x6c009) + 0x80004005;
}


