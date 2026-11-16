
/* ==== FUN_2bfdf759 @ 2bfdf759 ==== 
 * signature: int __thiscall FUN_2bfdf759(void * this, int param_1)
 * body: 2bfdf759-2bfdf794
 */

int __thiscall FUN_2bfdf759(void *this,int param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}


