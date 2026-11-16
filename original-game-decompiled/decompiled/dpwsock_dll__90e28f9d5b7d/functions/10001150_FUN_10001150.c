
/* ==== FUN_10001150 @ 10001150 ==== 
 * signature: undefined __thiscall FUN_10001150(void * this, ushort param_1)
 * body: 10001150-1000116c
 */

void __thiscall FUN_10001150(void *this,ushort param_1)

{
  if (*(ushort *)((int)this + 0x71dc) < param_1) {
    *(ushort *)((int)this + 0x71dc) = param_1;
  }
  FUN_10001120((int)this);
  return;
}


