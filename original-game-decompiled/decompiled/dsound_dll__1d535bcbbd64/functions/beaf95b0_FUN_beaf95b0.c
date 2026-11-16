
/* ==== FUN_beaf95b0 @ beaf95b0 ==== 
 * signature: uint __stdcall FUN_beaf95b0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beaf95b0-beaf95bc
 */

uint FUN_beaf95b0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uStack_90;
  int aiStack_7c [7];
  undefined4 auStack_60 [8];
  int iStack_40;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  iVar11 = *(int *)(param_1 + 4);
  if (iVar11 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80070057;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  if (*(code **)*param_2 != FUN_beaf54a0) {
    return 0x80070057;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  iVar2 = param_2[1];
  if (iVar2 == 0) {
    return 0x80070057;
  }
  if (param_2[2] == 0) {
    return 0x80070057;
  }
  if (*(int *)(iVar11 + 0x40) == iVar2) {
    return 0x88780032;
  }
  uStack_90 = 0;
  *param_3 = 0;
  FUN_beafaa20();
  puVar5 = (undefined4 *)FUN_beb08f20(0x1ac);
  iVar12 = DAT_beb0d000;
  if (puVar5 == (undefined4 *)0x0) goto LAB_beaf9b14;
  puVar5[2] = 1;
  uVar9 = param_2[0x6a];
  *puVar5 = *(undefined4 *)(iVar12 + 0x24);
  puVar5[0x6a] = uVar9;
  puVar5[10] = param_1;
  DVar6 = GetCurrentProcessId();
  puVar5[9] = DVar6;
  puVar5[0xc] = param_2[0xc];
  puVar5[0xd] = param_2[0xd] & 0xfffffffe;
  puVar8 = param_2 + 0xe;
  puVar14 = puVar5 + 0xe;
  for (iVar12 = 0x2f; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar14 = puVar14 + 1;
  }
  puVar5[0x20] = 0;
  puVar5[0xf] = puVar5;
  puVar8 = param_2 + 0x3d;
  puVar14 = puVar5 + 0x3d;
  for (iVar12 = 0x2d; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar14 = puVar14 + 1;
  }
  puVar5[0x3e] = puVar5;
  puVar5[0x4f] = 0;
  if ((puVar5[0x6a] & 4) == 0) {
    puVar5[0x68] = 1;
    puVar5[0x69] = 1;
  }
  if ((puVar5[0x6a] & 0x4000) != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  puVar5[7] = 0;
  iVar12 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 **)(param_1 + 0x14) = puVar5;
  }
  else {
    do {
      iVar13 = iVar12;
      iVar12 = *(int *)(iVar13 + 0x1c);
    } while (iVar12 != 0);
    *(undefined4 **)(iVar13 + 0x1c) = puVar5;
  }
  piVar7 = (int *)FUN_beb08f20(0x6c);
  if (piVar7 != (int *)0x0) {
    iVar12 = *(int *)(iVar2 + 8);
    puVar5[1] = piVar7;
    piVar7[2] = iVar12;
    iVar12 = *(int *)(iVar2 + 0x40);
    piVar7[3] = *(int *)(iVar2 + 0xc);
    piVar7[0x10] = iVar12;
    piVar7[0x1a] = 0x15263748;
    piVar7[7] = iVar11;
    uVar3 = *(uint *)(iVar2 + 0x20);
    iVar12 = *(int *)(iVar2 + 0x14);
    piVar7[8] = uVar3;
    iVar13 = *(int *)(iVar2 + 0x30);
    piVar7[8] = uVar3 | 1;
    piVar7[5] = iVar12;
    piVar7[8] = uVar3 & 0xffffffdf | 1;
    piVar7[0xc] = iVar13;
    iVar12 = *(int *)(iVar11 + 0x3c);
    piVar7[0xd] = *(int *)(iVar2 + 0x34);
    piVar7[6] = iVar12;
    iVar12 = *(int *)(iVar2 + 4);
    *(int **)(iVar11 + 0x3c) = piVar7;
    *piVar7 = iVar2;
    piVar7[9] = 1;
    piVar7[1] = iVar12;
    puVar8 = *(undefined4 **)(iVar2 + 4);
    *(int **)(iVar2 + 4) = piVar7;
    *puVar8 = piVar7;
    iVar12 = FUN_beb08f20(0x5c);
    piVar7[0x11] = iVar12;
    iVar12 = FUN_beb08f20(0x5c);
    piVar7[0x12] = iVar12;
    if (((piVar7[0x11] != 0) && (iVar12 != 0)) &&
       (puVar8 = (undefined4 *)FUN_beb08f20(0xc), puVar8 != (undefined4 *)0x0)) {
      uVar9 = FUN_beb07480();
      iVar12 = 0x10;
      *puVar8 = uVar9;
      psVar4 = *(short **)(iVar2 + 0x10);
      piVar7[10] = (int)puVar8;
      puVar8[1] = 1;
      puVar8[2] = 0;
      if (*psVar4 != 1) {
        iVar12 = (ushort)psVar4[8] + 0x12;
      }
      piVar1 = piVar7 + 4;
      *piVar1 = 0;
      iVar12 = FUN_beb08f20(iVar12 + 0x10);
      *piVar1 = iVar12;
      if (iVar12 != 0) {
        psVar4 = *(short **)(iVar2 + 0x10);
        iVar13 = 0x10;
        if (*psVar4 != 1) {
          iVar13 = (ushort)psVar4[8] + 0x12;
        }
        RtlMoveMemory(iVar12,psVar4,iVar13);
        if ((*(uint *)(iVar2 + 0x20) & 4) == 0) {
LAB_beaf9992:
          FUN_beaf5410(piVar7[0xc],piVar7[0xd],aiStack_7c);
          if ((*(uint *)(iVar2 + 0x20) & 4) == 0) {
            pvVar10 = (void *)FUN_beaf2260(*(undefined4 *)(iVar11 + 0x1de));
            piVar7[0x13] = (int)pvVar10;
            uStack_90 = -(uint)(pvVar10 == (void *)0x0) & 0x8007000e;
            if (uStack_90 == 0) {
              uStack_90 = FUN_beaf2300(pvVar10,piVar7,*piVar1,piVar7[3],piVar7[2]);
              if (uStack_90 == 0) {
                FUN_beaf2360((void *)piVar7[0x13],piVar7[5]);
                FUN_beaf2350((void *)piVar7[0x13],aiStack_7c);
              }
              else {
                FUN_beaf2290((LPVOID)piVar7[0x13]);
                piVar7[0x13] = 0;
              }
            }
            if (uStack_90 == 0) goto LAB_beaf9a97;
          }
          else {
            uStack_90 = FUN_beb05cc0();
            if (uStack_90 == 0) {
              FUN_beaf80b0(puVar5 + 6,(int)puVar5);
              FUN_beb05e50();
              FUN_beb05ea0();
LAB_beaf9a97:
              if (((puVar5[0x6a] & 0x10) == 0) ||
                 (uStack_90 = FUN_beb01720((int)(puVar5 + 0x3d),0), uStack_90 == 0)) {
                FUN_beb08590();
                iVar11 = FUN_beb086b0((int)puVar5);
                if (iVar11 == 0) {
                  FUN_beaf7c10((int)puVar5);
                }
                *param_3 = puVar5;
                FUN_beafaa40();
                return 0;
              }
            }
          }
        }
        else {
          auStack_60[0] = 0x60;
          FUN_beaf9df0(*(UINT_PTR **)(param_1 + 4),(int)auStack_60);
          if (iStack_40 != 0) goto LAB_beaf9992;
          uStack_90 = 0x8878000a;
        }
        if ((LPVOID)piVar7[0x13] != (LPVOID)0x0) {
          FUN_beaf2290((LPVOID)piVar7[0x13]);
          piVar7[0x13] = 0;
        }
        FUN_beb08f40((LPVOID)piVar7[4]);
        FUN_beaf8130(puVar5 + 6);
      }
      FUN_beb08f40((LPVOID)piVar7[10]);
    }
    if ((LPVOID)piVar7[0x11] != (LPVOID)0x0) {
      FUN_beb08f40((LPVOID)piVar7[0x11]);
    }
    if ((LPVOID)piVar7[0x12] != (LPVOID)0x0) {
      FUN_beb08f40((LPVOID)piVar7[0x12]);
    }
    iVar2 = *piVar7;
    *(int *)(iVar2 + 4) = piVar7[1];
    *(int *)piVar7[1] = iVar2;
    piVar7[0x1a] = -0x21522153;
    *(undefined4 *)(iVar11 + 0x3c) = *(undefined4 *)(*(int *)(iVar11 + 0x3c) + 0x18);
    FUN_beb08f40(piVar7);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x14);
  if (puVar5 == *(undefined4 **)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = puVar5[7];
  }
  else {
    do {
      puVar14 = puVar8;
      if (puVar14 == (undefined4 *)0x0) goto LAB_beaf9b0b;
      puVar8 = (undefined4 *)puVar14[7];
    } while (puVar5 != (undefined4 *)puVar14[7]);
    puVar14[7] = puVar5[7];
    puVar5[7] = 0;
  }
LAB_beaf9b0b:
  FUN_beb08f40(puVar5);
LAB_beaf9b14:
  FUN_beafaa40();
  if (uStack_90 == 0) {
    uStack_90 = 0x8007000e;
  }
  return uStack_90;
}


