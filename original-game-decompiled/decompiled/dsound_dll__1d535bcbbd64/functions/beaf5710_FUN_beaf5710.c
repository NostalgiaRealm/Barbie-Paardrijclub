
/* ==== FUN_beaf5710 @ beaf5710 ==== 
 * signature: undefined4 __stdcall FUN_beaf5710(undefined4 * param_1)
 * body: beaf5710-beaf5a43
 */

undefined4 FUN_beaf5710(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0;
  }
  puVar1 = (undefined4 *)param_1[1];
  iVar2 = puVar1[7];
  if ((puVar1 == (undefined4 *)0x0) || (param_1[2] == 0)) {
    return 0;
  }
  if (param_1[9] == -0x4150fffe) {
    return 0;
  }
  FUN_beafaa20();
  uVar3 = param_1[0x6a];
  if (param_1[2] == 1) {
    FUN_beaf75b0((int)param_1);
  }
  puVar1[9] = puVar1[9] + -1;
  iVar7 = param_1[2];
  param_1[2] = iVar7 + -1;
  if ((iVar7 + -1 == 0) && (param_1[9] == -0x4150fffd)) {
    FUN_beb08f40((LPVOID)puVar1[10]);
    puVar1[10] = 0;
  }
  else {
    uVar8 = FUN_beb068d0((int)puVar1);
    if (uVar8 != 0) {
      FUN_beafaa40();
      return 0;
    }
  }
  iVar7 = FUN_beb06820((int)puVar1);
  if (iVar7 == 0) {
    FUN_beb06a80((int)puVar1);
  }
  if (param_1[2] != 0) {
    FUN_beafaa40();
    return param_1[2];
  }
  iVar7 = param_1[10];
  if (iVar7 != 0) {
    if ((param_1[0x6a] & 0x4000) != 0) {
      if ((param_1[0x6a] & 1) == 0) {
        *(int *)(iVar7 + 0x34) = *(int *)(iVar7 + 0x34) + -1;
      }
      else {
        *(int *)(iVar7 + 0x38) = *(int *)(iVar7 + 0x38) + -1;
      }
    }
    puVar5 = *(undefined4 **)(iVar7 + 0x14);
    if (param_1 == *(undefined4 **)(iVar7 + 0x14)) {
      *(undefined4 *)(iVar7 + 0x14) = param_1[7];
    }
    else {
      do {
        puVar6 = puVar5;
        if (puVar6 == (undefined4 *)0x0) goto LAB_beaf583b;
        puVar5 = (undefined4 *)puVar6[7];
      } while (param_1 != (undefined4 *)puVar6[7]);
      uVar4 = param_1[7];
      param_1[7] = 0;
      puVar6[7] = uVar4;
    }
  }
LAB_beaf583b:
  if (param_1[8] != 0) {
    FUN_beb059a0();
  }
  if ((((param_1[0x6a] & 0x10) != 0) && ((param_1[0x6a] & 1) != 0)) &&
     ((*(uint *)(param_1[1] + 0x20) & 0x2000) != 0)) {
    FUN_beaf7f80();
  }
  FUN_beaf8130(param_1 + 6);
  FUN_beb08f40(param_1);
  if (puVar1[9] != 0) {
    FUN_beafaa40();
    return 0;
  }
  if (*(undefined4 **)(iVar2 + 0x40) == puVar1) {
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    FUN_beaf1220(*(int **)(iVar2 + 0x1de));
    FUN_beaf10b0(*(int **)(iVar2 + 0x1e2));
    *(undefined4 *)(iVar2 + 0x1de) = 0;
    FUN_beaf1040(*(int **)(iVar2 + 0x1e2));
    FUN_beaf1020(*(LPVOID *)(iVar2 + 0x1e2));
    *(undefined4 *)(iVar2 + 0x1e2) = 0;
  }
  else if ((puVar1[8] & 4) == 0) {
    FUN_beaf2290((LPVOID)puVar1[0x13]);
    puVar1[0x13] = 0;
  }
  puVar5 = *(undefined4 **)(iVar2 + 0x3c);
  if (puVar1 == *(undefined4 **)(iVar2 + 0x3c)) {
    *(undefined4 *)(iVar2 + 0x3c) = puVar1[6];
  }
  else {
    do {
      puVar6 = puVar5;
      if (puVar6 == (undefined4 *)0x0) goto LAB_beaf5964;
      puVar5 = (undefined4 *)puVar6[6];
    } while (puVar1 != (undefined4 *)puVar6[6]);
    puVar6[6] = puVar1[6];
  }
LAB_beaf5964:
  if ((puVar1[8] & 4) != 0) {
    FUN_beb05d10();
    puVar1[0xf] = 0;
  }
  puVar5 = (undefined4 *)*puVar1;
  if (puVar1 == puVar5) {
    if ((puVar1[8] & 4) == 0) {
      if ((LPVOID)puVar1[2] != (LPVOID)0x0) {
        FUN_beb08f40((LPVOID)puVar1[2]);
      }
    }
    else {
      if (puVar1[0x10] != 0) {
        VidMemFree(*(undefined4 *)(puVar1[7] + 0x24),puVar1[0x10]);
      }
      if (((*(uint *)(puVar1[7] + 0x1c) & 4) != 0) && ((uVar3 & 1) == 0)) {
        FUN_beb08f40((LPVOID)puVar1[2]);
      }
    }
  }
  else {
    puVar6 = (undefined4 *)puVar1[1];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar5[1] = puVar6;
    *puVar6 = puVar5;
  }
  FUN_beb08f40((LPVOID)puVar1[0x11]);
  FUN_beb08f40((LPVOID)puVar1[0x12]);
  FUN_beb08f40((LPVOID)puVar1[4]);
  puVar1[0x1a] = 0xdeaddead;
  FUN_beb08f40(puVar1);
  FUN_beafaa40();
  return 0;
}


