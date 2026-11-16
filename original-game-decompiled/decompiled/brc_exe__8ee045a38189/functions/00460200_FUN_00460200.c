
/* ==== FUN_00460200 @ 00460200 ==== 
 * signature: int * __thiscall FUN_00460200(void * this, ushort * param_1)
 * body: 00460200-00460240
 */

int * __thiscall FUN_00460200(void *this,ushort *param_1)

{
  if (*(short *)((int)this + 4) == 0) {
    param_1 = (ushort *)CONCAT22((short)((uint)this >> 0x10),*param_1);
  }
  else {
    param_1 = (ushort *)((uint)(byte)*param_1 << 8 | (uint)(*param_1 >> 8));
  }
  (**(code **)(*(int *)this + 8))(&param_1,2);
  return this;
}


