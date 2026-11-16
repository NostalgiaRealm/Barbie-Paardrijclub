
/* ==== FUN_00420cd4 @ 00420cd4 ==== 
 * signature: undefined __thiscall FUN_00420cd4(void * this, int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00420cd4-00420d1a
 */

void __thiscall FUN_00420cd4(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int local_8;
  
  iVar1 = *(int *)this;
  local_8 = (**(code **)(iVar1 + 0x68))();
  if (local_8 != 0) {
    pcVar2 = *(code **)(iVar1 + 0x6c);
    do {
      piVar3 = (int *)(*pcVar2)(&local_8);
      if (param_1 != piVar3) {
        (**(code **)(*piVar3 + 0xf4))(param_1,param_2,param_3);
      }
    } while (local_8 != 0);
  }
  return;
}


