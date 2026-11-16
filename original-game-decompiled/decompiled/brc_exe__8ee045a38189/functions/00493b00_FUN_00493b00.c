
/* ==== FUN_00493b00 @ 00493b00 ==== 
 * signature: undefined __thiscall FUN_00493b00(void * this, undefined4 * param_1)
 * body: 00493b00-00493b30
 */

void __thiscall FUN_00493b00(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0x1c) = *param_1;
  *(undefined4 *)((int)this + 0x20) = param_1[1];
  *(undefined4 *)((int)this + 0x24) = param_1[2];
  *(undefined4 *)((int)this + 0x28) = param_1[3];
  FUN_00493a90(this,*(short *)((int)this + 0x2c),*(short *)((int)this + 0x2e));
  return;
}


