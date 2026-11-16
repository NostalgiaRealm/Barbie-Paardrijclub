
/* ==== FUN_0045ffb0 @ 0045ffb0 ==== 
 * signature: int * __thiscall FUN_0045ffb0(void * this, undefined2 * param_1)
 * body: 0045ffb0-0045ffd9
 */

int * __thiscall FUN_0045ffb0(void *this,undefined2 *param_1)

{
  (**(code **)(*(int *)this + 4))(param_1,2);
  if (*(short *)((int)this + 4) != 0) {
    *param_1 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
  }
  return this;
}


