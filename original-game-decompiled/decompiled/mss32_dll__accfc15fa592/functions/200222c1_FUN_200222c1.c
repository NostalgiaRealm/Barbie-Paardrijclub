
/* ==== FUN_200222c1 @ 200222c1 ==== 
 * signature: undefined __thiscall FUN_200222c1(void * this, uint * param_1, uint param_2, ushort param_3)
 * body: 200222c1-200222cf
 */

void __thiscall FUN_200222c1(void *this,uint *param_1,uint param_2,ushort param_3)

{
  uint uVar1;
  uint uStack_8;
  
  uVar1 = (int)this + (((param_2 & 0xffff) << 7 | param_2 >> 0x10) << 7 | (uint)param_3);
  uStack_8 = CONCAT22((short)(uVar1 >> 7),(short)(uVar1 >> 0xe)) & 0x7f007f;
  *param_1 = uStack_8;
  *(ushort *)(param_1 + 1) = (ushort)uVar1 & 0x7f;
  return;
}


