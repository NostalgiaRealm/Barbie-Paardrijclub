
/* ==== FUN_0041f610 @ 0041f610 ==== 
 * signature: int __thiscall FUN_0041f610(void * this, int param_1)
 * body: 0041f610-0041f664
 */

int __thiscall FUN_0041f610(void *this,int param_1)

{
  HRGN pHVar1;
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    pHVar1 = (HRGN)0x0;
    if (param_1 != 0) {
      pHVar1 = *(HRGN *)(param_1 + 4);
    }
    local_8 = SelectClipRgn(*(HDC *)((int)this + 4),pHVar1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    pHVar1 = (HRGN)0x0;
    if (param_1 != 0) {
      pHVar1 = *(HRGN *)(param_1 + 4);
    }
    local_8 = SelectClipRgn(*(HDC *)((int)this + 8),pHVar1);
  }
  return local_8;
}


