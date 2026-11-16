
/* ==== FUN_beb088a0 @ beb088a0 ==== 
 * signature: undefined4 * __thiscall FUN_beb088a0(void * this, undefined4 param_1)
 * body: beb088a0-beb088b9
 */

undefined4 * __thiscall FUN_beb088a0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


