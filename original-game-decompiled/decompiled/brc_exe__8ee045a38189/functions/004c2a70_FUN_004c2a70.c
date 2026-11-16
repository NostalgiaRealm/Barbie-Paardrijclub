
/* ==== FUN_004c2a70 @ 004c2a70 ==== 
 * signature: int __thiscall FUN_004c2a70(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5)
 * body: 004c2a70-004c2adf
 */

int __thiscall
FUN_004c2a70(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            float param_5)

{
  longlong lVar1;
  
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_4;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  if ((0.45 <= param_5) && (param_5 <= 0.55)) {
    *(undefined4 *)((int)this + 0x18) = 0;
    return (int)this;
  }
  lVar1 = __ftol();
  *(undefined1 **)((int)this + 0x18) = &DAT_00819358 + (int)lVar1 * -0x400;
  return (int)this;
}


