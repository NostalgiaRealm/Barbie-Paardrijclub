
/* ==== FUN_00469d80 @ 00469d80 ==== 
 * signature: int __thiscall FUN_00469d80(void * this, uint param_1)
 * body: 00469d80-00469def
 */

int __thiscall FUN_00469d80(void *this,uint param_1)

{
  uint uVar1;
  undefined4 local_4;
  
  local_4 = param_1 >> 0x10 & 0xff;
  uVar1 = param_1 & 0xff;
  param_1 = param_1 >> 8 & 0xff;
  *(short *)this = (short)((uVar1 * 0xffff) / 0xff);
  *(short *)((int)this + 2) = (short)((param_1 * 0xffff) / 0xff);
  *(short *)((int)this + 4) = (short)((local_4 * 0xffff) / 0xff);
  return local_4 * 0x7f7f;
}


