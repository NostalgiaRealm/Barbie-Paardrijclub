
/* ==== FUN_5a009270 @ 5a009270 ==== 
 * signature: uint __thiscall FUN_5a009270(void * this, ushort param_1)
 * body: 5a009270-5a0092ee
 */

uint __thiscall FUN_5a009270(void *this,ushort param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  while( true ) {
    if (*(uint *)((int)this + 0x104) <= (uint)uVar1) {
      uVar2 = FUN_5a00cf50();
      return uVar2 & 0xffff0000;
    }
    if (param_1 < *(ushort *)(*(int *)((int)this + 0xb8) + (uint)uVar1 * 2)) break;
    uVar1 = uVar1 + 1;
  }
  return (uint)uVar1;
}


