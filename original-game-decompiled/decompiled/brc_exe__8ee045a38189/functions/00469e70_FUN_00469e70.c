
/* ==== FUN_00469e70 @ 00469e70 ==== 
 * signature: int __thiscall FUN_00469e70(void * this, uint param_1)
 * body: 00469e70-00469e90
 */

int __thiscall FUN_00469e70(void *this,uint param_1)

{
  *(short *)((int)this + 2) = (short)(((param_1 & 0xff) * 0xffff) / 0xff);
  return (param_1 & 0xff) * 0x7f7f;
}


