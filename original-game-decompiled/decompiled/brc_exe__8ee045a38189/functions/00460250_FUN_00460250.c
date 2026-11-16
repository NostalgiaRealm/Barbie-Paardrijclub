
/* ==== FUN_00460250 @ 00460250 ==== 
 * signature: int * __thiscall FUN_00460250(void * this, uint * param_1)
 * body: 00460250-0046029e
 */

int * __thiscall FUN_00460250(void *this,uint *param_1)

{
  uint uVar1;
  
  if (*(short *)((int)this + 4) == 0) {
    param_1 = (uint *)*param_1;
  }
  else {
    uVar1 = *param_1;
    param_1 = (uint *)((uVar1 & 0xff00 | uVar1 << 0x10) << 8 |
                      (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18);
  }
  (**(code **)(*(int *)this + 8))(&param_1,4);
  return this;
}


