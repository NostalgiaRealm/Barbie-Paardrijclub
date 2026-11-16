
/* ==== FUN_70001350 @ 70001350 ==== 
 * signature: int __stdcall FUN_70001350(undefined4 param_1, undefined4 param_2, LONG * param_3, undefined4 * param_4, char * param_5)
 * body: 70001350-7000139f
 */

int FUN_70001350(undefined4 param_1,undefined4 param_2,LONG *param_3,undefined4 *param_4,
                char *param_5)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = "";
  if (param_4 == (undefined4 *)0x0) {
    pcVar1 = param_5;
  }
  iVar2 = FUN_70001a40(param_4,pcVar1,param_3);
  if ((-1 < iVar2) && (param_4 == (undefined4 *)0x0)) {
    iVar2 = (**(code **)(*(int *)*param_3 + 0x1c))((int *)*param_3,param_1,param_2);
    if (iVar2 < 0) {
      FUN_70007990(param_3);
    }
  }
  return iVar2;
}


