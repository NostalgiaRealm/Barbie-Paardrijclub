
/* ==== FUN_004c5970 @ 004c5970 ==== 
 * signature: undefined __thiscall FUN_004c5970(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004c5970-004c59cb
 */

void __thiscall FUN_004c5970(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined ***)this = &PTR_FUN_007f6960;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x30) = param_1;
  *(undefined2 *)((int)this + 0x3a) = 0;
  *(undefined2 *)((int)this + 0x34) = 0;
  *(undefined2 *)((int)this + 0x36) = 0;
  *(undefined2 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 4) = 1;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0x3f800000;
  *(undefined2 *)((int)this + 0x3c) = 0;
  if (*(int *)((int)this + 0x2c) != 0) {
    DAT_0082941c = this;
  }
  return;
}


