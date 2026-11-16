
/* ==== FUN_00421109 @ 00421109 ==== 
 * signature: undefined4 __thiscall FUN_00421109(void * this, int * param_1)
 * body: 00421109-0042111f
 */

undefined4 __thiscall FUN_00421109(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*param_1 == -1) {
    uVar1 = *(undefined4 *)((int)this + 100);
  }
  *param_1 = 0;
  return uVar1;
}


