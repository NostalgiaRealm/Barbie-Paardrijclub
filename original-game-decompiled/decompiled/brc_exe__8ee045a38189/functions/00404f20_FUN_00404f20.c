
/* ==== FUN_00404f20 @ 00404f20 ==== 
 * signature: undefined4 * __thiscall FUN_00404f20(void * this, byte param_1)
 * body: 00404f20-00404f3f
 */

undefined4 * __thiscall FUN_00404f20(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_007f060c;
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(this);
  }
  return this;
}


