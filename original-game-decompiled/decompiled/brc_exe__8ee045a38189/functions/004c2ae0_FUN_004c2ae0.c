
/* ==== FUN_004c2ae0 @ 004c2ae0 ==== 
 * signature: int __thiscall FUN_004c2ae0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004c2ae0-004c2b17
 */

int __thiscall
FUN_004c2ae0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined4 *)((int)this + 0x14) = param_4;
  lVar1 = __ftol();
  *(short *)((int)this + 0x18) = (short)lVar1;
  return (int)this;
}


