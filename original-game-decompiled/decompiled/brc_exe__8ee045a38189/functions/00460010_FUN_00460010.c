
/* ==== FUN_00460010 @ 00460010 ==== 
 * signature: int * __thiscall FUN_00460010(void * this, uint * param_1)
 * body: 00460010-00460054
 */

int * __thiscall FUN_00460010(void *this,uint *param_1)

{
  uint uVar1;
  
  (**(code **)(*(int *)this + 4))(param_1,4);
  if (*(short *)((int)this + 4) != 0) {
    uVar1 = *param_1;
    *param_1 = (uVar1 & 0xff00 | uVar1 << 0x10) << 8 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  }
  return this;
}


