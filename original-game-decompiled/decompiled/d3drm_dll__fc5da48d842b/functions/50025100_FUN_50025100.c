
/* ==== FUN_50025100 @ 50025100 ==== 
 * signature: undefined4 __stdcall FUN_50025100(int param_1, float param_2)
 * body: 50025100-500252d3
 */

undefined4 FUN_50025100(int param_1,float param_2)

{
  uint uVar1;
  int *piVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f7b0);
  if (uVar1 == 0) {
    for (piVar2 = (int *)((*(uint *)(local_4 + 0x30) - local_4 == 0x2c) - 1 &
                         *(uint *)(local_4 + 0x30)); piVar2 != (int *)0x0;
        piVar2 = (int *)((piVar2[1] - local_4 == 0x2c) - 1 & piVar2[1])) {
      if ((float)piVar2[2] == param_2) {
        if (piVar2[1] - local_4 == 0x2c) {
          *(int *)(local_4 + 0x2c) = *piVar2;
        }
        else {
          *(int *)piVar2[1] = *piVar2;
        }
        if (*piVar2 - local_4 == 0x2c) {
          *(int *)(local_4 + 0x30) = piVar2[1];
        }
        else {
          *(int *)(*piVar2 + 4) = piVar2[1];
        }
        piVar2[1] = 0;
        *piVar2 = 0;
      }
    }
    for (piVar2 = (int *)((*(uint *)(local_4 + 0x38) - local_4 == 0x34) - 1 &
                         *(uint *)(local_4 + 0x38)); piVar2 != (int *)0x0;
        piVar2 = (int *)((piVar2[1] - local_4 == 0x34) - 1 & piVar2[1])) {
      if ((float)piVar2[2] == param_2) {
        if (piVar2[1] - local_4 == 0x34) {
          *(int *)(local_4 + 0x34) = *piVar2;
        }
        else {
          *(int *)piVar2[1] = *piVar2;
        }
        if (*piVar2 - local_4 == 0x34) {
          *(int *)(local_4 + 0x38) = piVar2[1];
        }
        else {
          *(int *)(*piVar2 + 4) = piVar2[1];
        }
        piVar2[1] = 0;
        *piVar2 = 0;
      }
    }
    for (piVar2 = (int *)((*(uint *)(local_4 + 0x40) - local_4 == 0x3c) - 1 &
                         *(uint *)(local_4 + 0x40)); piVar2 != (int *)0x0;
        piVar2 = (int *)((piVar2[1] - local_4 == 0x3c) - 1 & piVar2[1])) {
      if ((float)piVar2[2] == param_2) {
        if (piVar2[1] - local_4 == 0x3c) {
          *(int *)(local_4 + 0x3c) = *piVar2;
        }
        else {
          *(int *)piVar2[1] = *piVar2;
        }
        if (*piVar2 - local_4 == 0x3c) {
          *(int *)(local_4 + 0x40) = piVar2[1];
        }
        else {
          *(int *)(*piVar2 + 4) = piVar2[1];
        }
        piVar2[1] = 0;
        *piVar2 = 0;
      }
    }
    return 0;
  }
  return DAT_50051afc;
}


