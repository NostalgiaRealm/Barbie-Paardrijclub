
/* ==== FUN_beb08b90 @ beb08b90 ==== 
 * signature: undefined4 * __thiscall FUN_beb08b90(void * this, undefined4 param_1)
 * body: beb08b90-beb08bc6
 */

undefined4 * __thiscall FUN_beb08b90(void *this,undefined4 param_1)

{
  void *this_00;
  undefined4 *puVar1;
  
  *(undefined4 *)((int)this + 4) = param_1;
  this_00 = (void *)FUN_beb08f20(0x10);
  if (this_00 == (void *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    puVar1 = FUN_beb088a0(this_00,this);
    *(undefined4 **)this = puVar1;
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  return this;
}


