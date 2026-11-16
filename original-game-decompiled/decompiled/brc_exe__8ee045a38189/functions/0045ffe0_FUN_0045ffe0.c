
/* ==== FUN_0045ffe0 @ 0045ffe0 ==== 
 * signature: int * __thiscall FUN_0045ffe0(void * this, undefined2 * param_1)
 * body: 0045ffe0-00460009
 */

int * __thiscall FUN_0045ffe0(void *this,undefined2 *param_1)

{
  (**(code **)(*(int *)this + 4))(param_1,2);
  if (*(short *)((int)this + 4) != 0) {
    *param_1 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
  }
  return this;
}


