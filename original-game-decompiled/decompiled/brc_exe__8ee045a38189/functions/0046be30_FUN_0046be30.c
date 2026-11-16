
/* ==== FUN_0046be30 @ 0046be30 ==== 
 * signature: undefined __thiscall FUN_0046be30(void * this, uint * param_1)
 * body: 0046be30-0046be5a
 */

void __thiscall FUN_0046be30(void *this,uint *param_1)

{
  *param_1 = (uint)(*(ushort *)((int)this + 0x10) >> 8) |
             (uint)(*(ushort *)((int)this + 0xe) >> 8) << 8 |
             (uint)(*(ushort *)((int)this + 0xc) >> 8) << 0x10;
  return;
}


