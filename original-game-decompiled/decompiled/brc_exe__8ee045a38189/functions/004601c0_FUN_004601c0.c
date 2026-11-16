
/* ==== FUN_004601c0 @ 004601c0 ==== 
 * signature: int * __thiscall FUN_004601c0(void * this, undefined2 * param_1)
 * body: 004601c0-004601fb
 */

int * __thiscall FUN_004601c0(void *this,undefined2 *param_1)

{
  undefined4 in_EAX;
  
  if (*(short *)((int)this + 4) == 0) {
    param_1 = (undefined2 *)CONCAT22((short)((uint)in_EAX >> 0x10),*param_1);
  }
  else {
    param_1 = (undefined2 *)(uint)CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
  }
  (**(code **)(*(int *)this + 8))(&param_1,2);
  return this;
}


