
/* ==== FUN_004af530 @ 004af530 ==== 
 * signature: undefined4 * __thiscall FUN_004af530(void * this, undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 004af530-004af577
 */

undefined4 * __thiscall FUN_004af530(void *this,undefined4 param_1,undefined4 param_2,uint param_3)

{
  FUN_004c5970(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_007f6760;
  *(uint *)((int)this + 0x54) = param_3;
  *(undefined2 *)((int)this + 0x3c) = 1;
  if ((param_3 & 1) == 0) {
    *(byte *)((int)this + 8) = *(byte *)((int)this + 8) | 2;
  }
  *(byte *)((int)this + 8) = *(byte *)((int)this + 8) | 0x60;
  DAT_008614f0 = DAT_008614f0 + 1;
  return this;
}


