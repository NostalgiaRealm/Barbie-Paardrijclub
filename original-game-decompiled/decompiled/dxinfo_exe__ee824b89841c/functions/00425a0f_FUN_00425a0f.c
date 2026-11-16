
/* ==== FUN_00425a0f @ 00425a0f ==== 
 * signature: undefined __thiscall FUN_00425a0f(void * this, int param_1)
 * body: 00425a0f-00425a4d
 */

void __thiscall FUN_00425a0f(void *this,int param_1)

{
  byte *pbVar1;
  ulong uVar2;
  
  pbVar1 = (byte *)((int)this + 0x60);
  *pbVar1 = *pbVar1 & 0xfc;
  if (param_1 != 0) {
    uVar2 = CWnd::GetExStyle(this);
    if ((uVar2 & 0x10000000) == 0) {
      *pbVar1 = *pbVar1 | 2;
      return;
    }
    if (param_1 != 0) {
      return;
    }
  }
  uVar2 = CWnd::GetExStyle(this);
  if ((uVar2 & 0x10000000) != 0) {
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}


