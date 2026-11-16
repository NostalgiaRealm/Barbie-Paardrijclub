
/* ==== FUN_70060830 @ 70060830 ==== 
 * signature: undefined4 __cdecl FUN_70060830(int * param_1, int * param_2, int param_3)
 * body: 70060830-70060a21
 */

undefined4 __cdecl FUN_70060830(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  int local_4;
  
  local_18 = (int *)0x0;
  local_10 = (int *)0x0;
  local_14 = (int *)0x0;
  local_c = (int *)0x0;
  if (param_3 != 0) {
    FUN_70060790((int)param_1,&local_8,&local_4);
    *param_2 = local_8;
    param_2[1] = local_4;
    param_2 = param_2 + 2;
  }
  piVar6 = param_2 + 10;
  piVar5 = param_1;
  piVar4 = param_2;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar4 = piVar4 + 1;
  }
  piVar5 = (int *)param_1[2];
  piVar4 = piVar6;
  if (piVar5 != (int *)0x0) {
    piVar4 = piVar5;
    piVar7 = piVar6;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar7 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar7 = piVar7 + 1;
    }
    piVar4 = param_2 + 0x1e;
    param_2[2] = (int)piVar6 - (int)param_2;
    local_18 = piVar5;
    local_10 = piVar6;
  }
  piVar6 = (int *)param_1[3];
  piVar5 = piVar4;
  if (piVar6 != (int *)0x0) {
    *piVar4 = *piVar6;
    piVar4[1] = piVar6[1];
    piVar4[2] = piVar6[2];
    piVar4[3] = piVar6[3];
    piVar5 = piVar4 + 4;
    param_2[3] = (int)piVar4 - (int)param_2;
    local_14 = piVar6;
    local_c = piVar4;
  }
  if (local_18 != (int *)0x0) {
    if ((short *)local_18[0xc] != (short *)0x0) {
      uVar1 = FUN_700448b0((short *)local_18[0xc]);
      piVar6 = (int *)local_18[0xc];
      piVar4 = piVar5;
      for (uVar3 = (uVar1 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar4 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar4 = piVar4 + 1;
      }
      for (uVar3 = uVar1 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)piVar4 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar4 = (int *)((int)piVar4 + 1);
      }
      iVar2 = (int)piVar5 - (int)param_2;
      piVar5 = (int *)((int)piVar5 + uVar1 * 2);
      local_10[0xc] = iVar2;
    }
    if ((short *)local_18[0xd] != (short *)0x0) {
      uVar1 = FUN_700448b0((short *)local_18[0xd]);
      piVar6 = (int *)local_18[0xd];
      piVar4 = piVar5;
      for (uVar3 = (uVar1 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar4 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar4 = piVar4 + 1;
      }
      for (uVar3 = uVar1 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)piVar4 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar4 = (int *)((int)piVar4 + 1);
      }
      iVar2 = (int)piVar5 - (int)param_2;
      piVar5 = (int *)((int)piVar5 + uVar1 * 2);
      local_10[0xd] = iVar2;
    }
  }
  if (local_14 != (int *)0x0) {
    if ((short *)local_14[2] != (short *)0x0) {
      uVar1 = FUN_700448b0((short *)local_14[2]);
      piVar6 = (int *)local_14[2];
      piVar4 = piVar5;
      for (uVar3 = (uVar1 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar4 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar4 = piVar4 + 1;
      }
      for (uVar3 = uVar1 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)piVar4 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar4 = (int *)((int)piVar4 + 1);
      }
      iVar2 = (int)piVar5 - (int)param_2;
      piVar5 = (int *)((int)piVar5 + uVar1 * 2);
      local_c[2] = iVar2;
    }
    if ((short *)local_14[3] != (short *)0x0) {
      uVar1 = FUN_700448b0((short *)local_14[3]);
      piVar6 = (int *)local_14[3];
      piVar4 = piVar5;
      for (uVar3 = (uVar1 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar4 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar4 = piVar4 + 1;
      }
      for (uVar3 = uVar1 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)piVar4 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar4 = (int *)((int)piVar4 + 1);
      }
      iVar2 = (int)piVar5 - (int)param_2;
      piVar5 = (int *)((int)piVar5 + uVar1 * 2);
      local_c[3] = iVar2;
    }
  }
  if ((int *)param_1[8] != (int *)0x0) {
    uVar1 = param_1[9];
    piVar6 = (int *)param_1[8];
    piVar4 = piVar5;
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar4 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar4 = piVar4 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(char *)piVar4 = (char)*piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
      piVar4 = (int *)((int)piVar4 + 1);
    }
    param_2[8] = (int)piVar5 - (int)param_2;
  }
  return 0;
}


