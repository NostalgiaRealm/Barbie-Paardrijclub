
/* ==== FUN_00446d80 @ 00446d80 ==== 
 * signature: undefined __stdcall FUN_00446d80(void)
 * body: 00446d80-00446e98
 */

void FUN_00446d80(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *local_4;
  
  FUN_00446ea0();
  piVar2 = (int *)DAT_0080a2d8[2];
  if ((int *)DAT_0080a2d8[2] != DAT_0080a2d8) {
    do {
      piVar3 = (int *)piVar2[3];
      if (piVar3 == DAT_0080a31c) {
        piVar1 = (int *)piVar2[1];
        piVar3 = piVar2;
        if (piVar2 == (int *)piVar1[3]) {
          do {
            piVar3 = piVar1;
            piVar1 = (int *)piVar3[1];
          } while (piVar3 == (int *)piVar1[3]);
        }
        if ((int *)piVar3[3] != piVar1) {
          piVar3 = piVar1;
        }
      }
      else {
        for (piVar1 = (int *)piVar3[2]; piVar1 != DAT_0080a31c; piVar1 = (int *)piVar1[2]) {
          piVar3 = piVar1;
        }
      }
      FUN_00446d50(piVar2[5]);
      piVar2 = piVar3;
    } while (piVar3 != DAT_0080a2d8);
  }
  piVar2 = DAT_0080a2d8;
  local_4 = (int *)DAT_0080a2d8[2];
  if (DAT_0080a2dc != 0) {
    piVar2 = (int *)DAT_0080a2d8[1];
    if ((int *)DAT_0080a2d8[1] != DAT_0080a31c) {
      do {
        piVar3 = piVar2;
        FUN_00449a40(piVar3[3]);
        piVar3[3] = (int)DAT_0080a318;
        piVar2 = (int *)piVar3[2];
        DAT_0080a318 = piVar3;
      } while ((int *)piVar3[2] != DAT_0080a31c);
    }
    DAT_0080a2d8[2] = (int)DAT_0080a2d8;
    DAT_0080a2d8[1] = (int)DAT_0080a31c;
    DAT_0080a2d8[3] = (int)DAT_0080a2d8;
    DAT_0080a2dc = 0;
    FUN_00446ea0();
    return;
  }
  DAT_0080a2dc = 0;
  piVar3 = local_4;
  while (local_4 = piVar3, piVar3 != piVar2) {
    FUN_0044a0f0((int *)&local_4);
    FUN_00449070(&DAT_0080a2d8,piVar3);
    piVar3 = local_4;
  }
  FUN_00446ea0();
  return;
}


