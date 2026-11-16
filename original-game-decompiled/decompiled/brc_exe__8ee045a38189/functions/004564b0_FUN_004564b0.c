
/* ==== FUN_004564b0 @ 004564b0 ==== 
 * signature: undefined __stdcall FUN_004564b0(int param_1, undefined4 param_2, undefined4 param_3, float param_4)
 * body: 004564b0-004564ff
 */

void FUN_004564b0(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  char *pcVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x4c) == 1) {
    pcVar1 = (char *)(param_1 + 0xc);
  }
  else {
    pcVar1 = (char *)(param_1 + 0x2c);
  }
  piVar2 = (int *)FUN_00446bf0(pcVar1);
  if (piVar2 != (int *)0x0) {
    if (param_4 == -1.0) {
      param_4 = (float)piVar2[3];
    }
    (**(code **)(*piVar2 + 4))(param_2,param_3,param_4);
  }
  return;
}


