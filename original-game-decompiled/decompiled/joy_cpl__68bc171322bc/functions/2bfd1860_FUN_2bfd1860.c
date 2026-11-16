
/* ==== FUN_2bfd1860 @ 2bfd1860 ==== 
 * signature: undefined4 * __thiscall FUN_2bfd1860(void * this, undefined4 param_1, undefined4 param_2)
 * body: 2bfd1860-2bfd1871
 */

undefined4 * __thiscall FUN_2bfd1860(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  return this;
}


