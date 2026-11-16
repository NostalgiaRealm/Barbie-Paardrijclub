
/* ==== FUN_0044f2a0 @ 0044f2a0 ==== 
 * signature: undefined __thiscall FUN_0044f2a0(void * this, undefined4 param_1)
 * body: 0044f2a0-0044f2c8
 */

void __thiscall FUN_0044f2a0(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = _AIL_quick_type_4(*(undefined4 *)((int)this + 0x1c));
  if ((iVar1 != 1) && (iVar1 == 2)) {
    _AIL_set_sample_volume_8(*(undefined4 *)(*(int *)((int)this + 0x1c) + 0xc),param_1);
  }
  return;
}


