
/* ==== RLDDIPushDriver @ 52231ee0 ==== 
 * signature: undefined __cdecl RLDDIPushDriver(int * param_1, undefined4 * param_2)
 * body: 52231ee0-52231fd4
 */

void __cdecl RLDDIPushDriver(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_140 [80];
  
                    /* 0x11ee0  19  RLDDIPushDriver */
  if (*param_1 == 0) {
    piVar3 = local_140;
    for (iVar1 = 0x50; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = (int)FUN_52231ed0;
      piVar3 = piVar3 + 1;
    }
    iVar1 = 0x50;
    piVar3 = param_1;
    do {
      piVar3[2] = 0;
      iVar1 = iVar1 + -1;
      piVar3[1] = (int)FUN_52231ed0;
      piVar3 = piVar3 + 2;
    } while (iVar1 != 0);
  }
  else {
    piVar3 = param_1 + 1;
    piVar2 = local_140;
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 2;
      *piVar2 = iVar1;
      piVar2 = piVar2 + 1;
    } while (piVar2 < &stack0x00000000);
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    *(undefined4 *)*param_1 = param_2;
  }
  param_2[1] = *param_1;
  *param_2 = 0;
  param_2[7] = param_1 + 0xa2;
  param_2[2] = param_1;
  *param_1 = (int)param_2;
  local_140[0] = 0;
  (*(code *)param_2[6])(param_2,0,0,local_140);
  if (local_140[0] == 0) {
    iVar1 = 0x50;
    piVar3 = param_1 + 1;
    do {
      iVar1 = iVar1 + -1;
      *piVar3 = param_2[6];
      piVar3[1] = (int)param_2;
      piVar3 = piVar3 + 2;
    } while (iVar1 != 0);
    return;
  }
  piVar2 = param_1 + 1;
  piVar3 = local_140;
  do {
    if (*piVar2 != *piVar3) {
      *piVar2 = *piVar3;
      piVar2[1] = (int)param_2;
    }
    piVar2 = piVar2 + 2;
    piVar3 = piVar3 + 1;
  } while (piVar3 < &stack0x00000000);
  return;
}


