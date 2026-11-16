
/* ==== FUN_00469ea0 @ 00469ea0 ==== 
 * signature: int __thiscall FUN_00469ea0(void * this, uint param_1)
 * body: 00469ea0-00469ec0
 */

int __thiscall FUN_00469ea0(void *this,uint param_1)

{
  *(short *)((int)this + 4) = (short)(((param_1 & 0xff) * 0xffff) / 0xff);
  return (param_1 & 0xff) * 0x7f7f;
}


