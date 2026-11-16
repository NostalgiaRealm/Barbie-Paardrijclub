
/* ==== FUN_00498140 @ 00498140 ==== 
 * signature: undefined4 __thiscall FUN_00498140(void * this, undefined4 * param_1)
 * body: 00498140-00498165
 */

uint __thiscall FUN_00498140(void *this,undefined4 *param_1)

{
  uint in_EAX;
  
  if (*(int *)((int)this + 0x50) == -1) {
    return in_EAX & 0xffff0000;
  }
  *param_1 = *(undefined4 *)((int)this + 0x54);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)((int)this + 0x58);
  return CONCAT22((short)((uint)param_1 >> 0x10),1);
}


