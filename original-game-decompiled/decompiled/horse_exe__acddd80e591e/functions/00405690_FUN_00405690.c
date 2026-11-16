
/* ==== FUN_00405690 @ 00405690 ==== 
 * signature: undefined4 __thiscall FUN_00405690(void * this, int param_1, int param_2)
 * body: 00405690-004056d8
 */

undefined4 __thiscall FUN_00405690(void *this,int param_1,int param_2)

{
  undefined4 in_EAX;
  
  if ((*(byte *)((int)this + 0x7c) & 1) == 0) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((((-1 < param_1) && (param_1 <= *(int *)((int)this + 0x9c) - *(int *)((int)this + 0x18))) &&
      (-1 < param_2)) && (param_2 <= *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x1c))) {
    return 1;
  }
  return 0;
}


