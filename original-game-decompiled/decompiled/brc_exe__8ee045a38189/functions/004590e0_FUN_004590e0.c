
/* ==== FUN_004590e0 @ 004590e0 ==== 
 * signature: undefined __thiscall FUN_004590e0(void * this, undefined4 * param_1)
 * body: 004590e0-004590fc
 */

void __thiscall FUN_004590e0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)this;
  *(undefined4 *)this = *param_1;
  *param_1 = uVar1;
  uVar1 = *(undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 4) = param_1[1];
  param_1[1] = uVar1;
  return;
}


