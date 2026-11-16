
/* ==== FUN_0049e9c0 @ 0049e9c0 ==== 
 * signature: undefined __thiscall FUN_0049e9c0(void * this, ushort param_1, ushort param_2, ushort param_3)
 * body: 0049e9c0-0049e9ea
 */

void __thiscall FUN_0049e9c0(void *this,ushort param_1,ushort param_2,ushort param_3)

{
  *(ushort *)((int)this + 4) = param_1 & 0x3fff;
  *(ushort *)((int)this + 6) = param_2 & 0x3fff;
  *(ushort *)((int)this + 8) = param_3 & 0x3fff;
  return;
}


