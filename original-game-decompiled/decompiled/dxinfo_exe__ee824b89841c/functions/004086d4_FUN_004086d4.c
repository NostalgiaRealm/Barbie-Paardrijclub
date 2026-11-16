
/* ==== FUN_004086d4 @ 004086d4 ==== 
 * signature: undefined4 * __thiscall FUN_004086d4(void * this, byte param_1)
 * body: 004086d4-004086f2
 */

undefined4 * __thiscall FUN_004086d4(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0043114c;
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


