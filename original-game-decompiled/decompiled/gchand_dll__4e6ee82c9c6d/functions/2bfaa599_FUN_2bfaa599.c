
/* ==== FUN_2bfaa599 @ 2bfaa599 ==== 
 * signature: int __thiscall FUN_2bfaa599(void * this, int param_1)
 * body: 2bfaa599-2bfaa5d4
 */

int __thiscall FUN_2bfaa599(void *this,int param_1)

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


