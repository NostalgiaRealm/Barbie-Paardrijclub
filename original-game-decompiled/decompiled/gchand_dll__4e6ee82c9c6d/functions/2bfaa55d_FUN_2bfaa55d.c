
/* ==== FUN_2bfaa55d @ 2bfaa55d ==== 
 * signature: COLORREF __thiscall FUN_2bfaa55d(void * this, COLORREF param_1)
 * body: 2bfaa55d-2bfaa598
 */

COLORREF __thiscall FUN_2bfaa55d(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}


