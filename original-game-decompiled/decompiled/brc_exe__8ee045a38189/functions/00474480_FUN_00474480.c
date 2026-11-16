
/* ==== FUN_00474480 @ 00474480 ==== 
 * signature: undefined4 __thiscall FUN_00474480(void * this, undefined4 * param_1)
 * body: 00474480-004744a5
 */

uint __thiscall FUN_00474480(void *this,undefined4 *param_1)

{
  uint in_EAX;
  
  if (*(int *)((int)this + 100) == -1) {
    return in_EAX & 0xffff0000;
  }
  *param_1 = *(undefined4 *)((int)this + 0x68);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)((int)this + 0x6c);
  return CONCAT22((short)((uint)param_1 >> 0x10),1);
}


