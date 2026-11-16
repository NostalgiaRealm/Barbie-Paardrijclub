
/* ==== FUN_004a1fd0 @ 004a1fd0 ==== 
 * signature: undefined __thiscall FUN_004a1fd0(void * this, undefined4 * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, undefined4 * param_5)
 * body: 004a1fd0-004a201a
 */

void __thiscall
FUN_004a1fd0(void *this,undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,
            undefined2 *param_4,undefined4 *param_5)

{
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 100))(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  FUN_00494550(this,param_1,param_2,param_3,param_4,param_5);
  return;
}


