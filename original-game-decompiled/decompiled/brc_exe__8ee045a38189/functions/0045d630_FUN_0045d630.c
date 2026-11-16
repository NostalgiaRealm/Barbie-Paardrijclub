
/* ==== FUN_0045d630 @ 0045d630 ==== 
 * signature: undefined __thiscall FUN_0045d630(void * this, undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0045d630-0045d678
 */

void __thiscall FUN_0045d630(void *this,undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)param_2[2];
    (**(code **)(*piVar1 + 0x38))(param_1);
    if (piVar1[6] != 0) {
      (**(code **)(*(int *)this + 0x3c))(param_1,*(undefined4 *)piVar1[5],(undefined4 *)piVar1[5]);
    }
  }
  return;
}


