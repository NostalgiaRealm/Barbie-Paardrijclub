
/* ==== FUN_00471670 @ 00471670 ==== 
 * signature: undefined4 __thiscall FUN_00471670(void * this, undefined4 * param_1)
 * body: 00471670-00471695
 */

uint __thiscall FUN_00471670(void *this,undefined4 *param_1)

{
  uint in_EAX;
  
  if (*(int *)((int)this + 0x44) == -1) {
    return in_EAX & 0xffff0000;
  }
  *param_1 = *(undefined4 *)((int)this + 0x48);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)((int)this + 0x4c);
  return CONCAT22((short)((uint)param_1 >> 0x10),1);
}


