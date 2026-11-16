
/* ==== FUN_00447110 @ 00447110 ==== 
 * signature: undefined __stdcall FUN_00447110(void)
 * body: 00447110-00447211
 */

void FUN_00447110(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_4;
  
  local_4 = (int *)DAT_0080a2e8[2];
  if (local_4 != DAT_0080a2e8) {
    do {
      if ((int *)local_4[5] != (int *)0x0) {
        (**(code **)(*(int *)local_4[5] + 4))(1);
      }
      FUN_00449dc0((int *)&local_4);
    } while (local_4 != DAT_0080a2e8);
  }
  piVar1 = DAT_0080a2e8;
  if (DAT_0080a2ec != 0) {
    piVar1 = (int *)DAT_0080a2e8[1];
    if ((int *)DAT_0080a2e8[1] != DAT_0080a348) {
      do {
        piVar3 = piVar1;
        FUN_00449740(piVar3[3]);
        piVar3[3] = (int)DAT_0080a344;
        piVar1 = (int *)piVar3[2];
        DAT_0080a344 = piVar3;
      } while ((int *)piVar3[2] != DAT_0080a348);
    }
    DAT_0080a2e8[2] = (int)DAT_0080a2e8;
    DAT_0080a2e8[1] = (int)DAT_0080a348;
    DAT_0080a2e8[3] = (int)DAT_0080a2e8;
    DAT_0080a2ec = 0;
    return;
  }
  DAT_0080a2ec = 0;
  piVar3 = (int *)DAT_0080a2e8[2];
  while (piVar3 != piVar1) {
    piVar4 = (int *)piVar3[3];
    if (piVar4 == DAT_0080a348) {
      piVar2 = (int *)piVar3[1];
      piVar4 = piVar3;
      if (piVar3 == (int *)piVar2[3]) {
        do {
          piVar4 = piVar2;
          piVar2 = (int *)piVar4[1];
        } while (piVar4 == (int *)piVar2[3]);
      }
      if ((int *)piVar4[3] != piVar2) {
        piVar4 = piVar2;
      }
    }
    else {
      for (piVar2 = (int *)piVar4[2]; piVar2 != DAT_0080a348; piVar2 = (int *)piVar2[2]) {
        piVar4 = piVar2;
      }
    }
    FUN_00448940(&DAT_0080a2e8,piVar3);
    piVar3 = piVar4;
  }
  return;
}


