
/* ==== FUN_00481700 @ 00481700 ==== 
 * signature: undefined4 __thiscall FUN_00481700(void * this, undefined4 * param_1)
 * body: 00481700-00481726
 */

uint __thiscall FUN_00481700(void *this,undefined4 *param_1)

{
  uint in_EAX;
  
  if (*(short *)((int)this + 0x4c) == 0) {
    return in_EAX & 0xffff0000;
  }
  *param_1 = *(undefined4 *)((int)this + 0x46);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)((int)this + 0x4a);
  return CONCAT22((short)((uint)param_1 >> 0x10),1);
}


