
/* ==== FUN_004602a0 @ 004602a0 ==== 
 * signature: int * __thiscall FUN_004602a0(void * this, uint * param_1)
 * body: 004602a0-004602ee
 */

int * __thiscall FUN_004602a0(void *this,uint *param_1)

{
  uint uVar1;
  
  if (*(short *)((int)this + 4) == 0) {
    param_1 = (uint *)*param_1;
  }
  else {
    uVar1 = *param_1;
    param_1 = (uint *)((uVar1 & 0xff00 | uVar1 << 0x10) << 8 |
                      (uVar1 >> 0x10 | uVar1 & 0xff0000) >> 8);
  }
  (**(code **)(*(int *)this + 8))(&param_1,4);
  return this;
}


