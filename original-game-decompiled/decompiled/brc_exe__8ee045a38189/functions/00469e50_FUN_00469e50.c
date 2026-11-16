
/* ==== FUN_00469e50 @ 00469e50 ==== 
 * signature: int __thiscall FUN_00469e50(void * this, uint param_1)
 * body: 00469e50-00469e6f
 */

int __thiscall FUN_00469e50(void *this,uint param_1)

{
  *(short *)this = (short)(((param_1 & 0xff) * 0xffff) / 0xff);
  return (param_1 & 0xff) * 0x7f7f;
}


