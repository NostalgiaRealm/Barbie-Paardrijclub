
/* ==== FUN_500322d0 @ 500322d0 ==== 
 * signature: uint __stdcall FUN_500322d0(int param_1, int param_2)
 * body: 500322d0-500323d4
 */

uint FUN_500322d0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004fa78);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  for (piVar3 = *(int **)(local_4 + 0x2c); (piVar3 != (int *)0x0 && (*piVar3 != param_2));
      piVar3 = (int *)piVar3[1]) {
  }
  if (piVar3 != (int *)0x0) {
    FUN_50035f10(*piVar3);
    piVar1 = piVar3 + 2;
    if (piVar3[1] == 0) {
      *(int *)(local_4 + 0x30) = *piVar1;
    }
    else {
      *(int *)(piVar3[1] + 8) = *piVar1;
    }
    *(int *)*piVar1 = piVar3[1];
    piVar3[1] = 0;
    *piVar1 = 0;
    FUN_50010ea0((int)piVar3);
    return 0;
  }
  piVar3 = *(int **)(local_4 + 0x34);
  if (piVar3 != (int *)0x0) {
    do {
      if (*piVar3 != param_2) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      FUN_50035f10(*piVar3);
      piVar1 = piVar3 + 2;
      if (piVar3[1] == 0) {
        *(int *)(local_4 + 0x30) = *piVar1;
      }
      else {
        *(int *)(piVar3[1] + 8) = *piVar1;
      }
      *(int *)*piVar1 = piVar3[1];
      piVar3[1] = 0;
      *piVar1 = 0;
      FUN_50010ea0((int)piVar3);
      return 0;
    }
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


