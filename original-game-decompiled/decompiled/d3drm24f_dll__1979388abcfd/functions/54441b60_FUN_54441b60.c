
/* ==== FUN_54441b60 @ 54441b60 ==== 
 * signature: undefined4 * __thiscall FUN_54441b60(void * this, undefined4 param_1)
 * body: 54441b60-54441b78
 */

undefined4 * __thiscall FUN_54441b60(void *this,undefined4 param_1)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  return this;
}


