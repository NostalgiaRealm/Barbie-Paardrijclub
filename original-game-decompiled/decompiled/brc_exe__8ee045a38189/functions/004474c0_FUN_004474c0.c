
/* ==== FUN_004474c0 @ 004474c0 ==== 
 * signature: undefined4 __thiscall FUN_004474c0(void * this, undefined4 param_1)
 * body: 004474c0-0044752a
 */

undefined4 __thiscall FUN_004474c0(void *this,undefined4 param_1)

{
  undefined1 *puVar1;
  void *this_00;
  void *local_4;
  
  local_4 = this;
  FUN_00448d50(&DAT_0080a2e8,(int *)&local_4,&param_1);
  if (local_4 == DAT_0080a2e8) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = *(void **)((int)local_4 + 0x14);
  }
  if (this_00 != (void *)0x0) {
    puVar1 = *(undefined1 **)((int)this_00 + 0x2c);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = &DAT_008098d4;
    }
    (**(code **)(*(int *)this + 0x88))(puVar1);
    FUN_00456d80(this_00,this);
    return 1;
  }
  return 0;
}


