
/* ==== FUN_0045d300 @ 0045d300 ==== 
 * signature: undefined __thiscall FUN_0045d300(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 0045d300-0045d355
 */

void __thiscall FUN_0045d300(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  while (param_1 != param_2) {
    piVar1 = (int *)param_1[2];
    param_1 = (undefined4 *)*param_1;
    puVar2 = (undefined4 *)*piVar1;
    (*(code *)puVar2[8])();
    if ((short)piVar1[0x19] == 0) {
      if (piVar1[6] != 0) {
        (**(code **)(*(int *)this + 0x38))(*(undefined4 *)piVar1[5],(undefined4 *)piVar1[5]);
      }
    }
    else if (piVar1 != (int *)0x0) {
      (*(code *)*puVar2)(1);
    }
  }
  return;
}


