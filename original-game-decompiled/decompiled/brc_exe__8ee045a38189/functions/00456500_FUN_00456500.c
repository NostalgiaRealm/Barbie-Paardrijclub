
/* ==== FUN_00456500 @ 00456500 ==== 
 * signature: undefined __stdcall FUN_00456500(int param_1, undefined4 param_2, undefined4 param_3, float param_4)
 * body: 00456500-0045654f
 */

void FUN_00456500(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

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
    (**(code **)(*piVar2 + 8))(param_2,param_3,param_4);
  }
  return;
}


