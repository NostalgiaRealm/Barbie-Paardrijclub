
/* ==== FUN_beaf95bd @ beaf95bd ==== 
 * signature: uint __stdcall FUN_beaf95bd(void)
 * body: beaf95bd-beaf9b39
 */

uint FUN_beaf95bd(void)

{
  int *piVar1;
  uint uVar2;
  short *psVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  bool in_ZF;
  uint uVar14;
  int iStack00000004;
  int iStack00000010;
  undefined4 in_stack_00000030;
  int in_stack_00000050;
  int in_stack_00000094;
  undefined4 *in_stack_00000098;
  undefined4 *in_stack_0000009c;
  
  if (in_ZF) {
    return 0x80070057;
  }
  iStack00000010 = in_stack_00000094;
  if (*(int *)(in_stack_00000094 + 0x2c) == 0) {
    return 0x887800aa;
  }
  iStack00000004 = *(int *)(in_stack_00000094 + 4);
  if (iStack00000004 == 0) {
    return 0x80070057;
  }
  if (*(int *)(in_stack_00000094 + 0xc) == 0) {
    return 0x80070057;
  }
  if (in_stack_00000098 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  if (*(code **)*in_stack_00000098 != FUN_beaf54a0) {
    return 0x80070057;
  }
  if (in_stack_0000009c == (undefined4 *)0x0) {
    return 0x80070057;
  }
  iVar10 = in_stack_00000098[1];
  if (iVar10 == 0) {
    return 0x80070057;
  }
  if (in_stack_00000098[2] == 0) {
    return 0x80070057;
  }
  if (*(int *)(iStack00000004 + 0x40) == iVar10) {
    return 0x88780032;
  }
  uVar14 = 0;
  *in_stack_0000009c = 0;
  FUN_beafaa20();
  puVar4 = (undefined4 *)FUN_beb08f20(0x1ac);
  iVar11 = DAT_beb0d000;
  if (puVar4 == (undefined4 *)0x0) goto LAB_beaf9b14;
  puVar4[2] = 1;
  uVar8 = in_stack_00000098[0x6a];
  *puVar4 = *(undefined4 *)(iVar11 + 0x24);
  puVar4[0x6a] = uVar8;
  puVar4[10] = in_stack_00000094;
  DVar5 = GetCurrentProcessId();
  puVar4[9] = DVar5;
  puVar4[0xc] = in_stack_00000098[0xc];
  puVar4[0xd] = in_stack_00000098[0xd] & 0xfffffffe;
  puVar7 = in_stack_00000098 + 0xe;
  puVar13 = puVar4 + 0xe;
  for (iVar11 = 0x2f; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar13 = puVar13 + 1;
  }
  puVar4[0x20] = 0;
  puVar4[0xf] = puVar4;
  puVar7 = in_stack_00000098 + 0x3d;
  puVar13 = puVar4 + 0x3d;
  for (iVar11 = 0x2d; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar13 = puVar13 + 1;
  }
  puVar4[0x3e] = puVar4;
  puVar4[0x4f] = 0;
  if ((puVar4[0x6a] & 4) == 0) {
    puVar4[0x68] = 1;
    puVar4[0x69] = 1;
  }
  if ((puVar4[0x6a] & 0x4000) != 0) {
    *(int *)(in_stack_00000094 + 0x34) = *(int *)(in_stack_00000094 + 0x34) + 1;
  }
  puVar4[7] = 0;
  iVar11 = *(int *)(in_stack_00000094 + 0x14);
  if (*(int *)(in_stack_00000094 + 0x14) == 0) {
    *(undefined4 **)(in_stack_00000094 + 0x14) = puVar4;
  }
  else {
    do {
      iVar12 = iVar11;
      iVar11 = *(int *)(iVar12 + 0x1c);
    } while (iVar11 != 0);
    *(undefined4 **)(iVar12 + 0x1c) = puVar4;
  }
  piVar6 = (int *)FUN_beb08f20(0x6c);
  if (piVar6 != (int *)0x0) {
    iVar11 = *(int *)(iVar10 + 8);
    puVar4[1] = piVar6;
    piVar6[2] = iVar11;
    iVar11 = *(int *)(iVar10 + 0x40);
    piVar6[3] = *(int *)(iVar10 + 0xc);
    piVar6[0x10] = iVar11;
    piVar6[0x1a] = 0x15263748;
    piVar6[7] = iStack00000004;
    uVar2 = *(uint *)(iVar10 + 0x20);
    iVar11 = *(int *)(iVar10 + 0x14);
    piVar6[8] = uVar2;
    iVar12 = *(int *)(iVar10 + 0x30);
    piVar6[8] = uVar2 | 1;
    piVar6[5] = iVar11;
    piVar6[8] = uVar2 & 0xffffffdf | 1;
    piVar6[0xc] = iVar12;
    iVar11 = *(int *)(iStack00000004 + 0x3c);
    piVar6[0xd] = *(int *)(iVar10 + 0x34);
    piVar6[6] = iVar11;
    iVar11 = *(int *)(iVar10 + 4);
    *(int **)(iStack00000004 + 0x3c) = piVar6;
    *piVar6 = iVar10;
    piVar6[9] = 1;
    piVar6[1] = iVar11;
    puVar7 = *(undefined4 **)(iVar10 + 4);
    *(int **)(iVar10 + 4) = piVar6;
    *puVar7 = piVar6;
    iVar11 = FUN_beb08f20(0x5c);
    piVar6[0x11] = iVar11;
    iVar11 = FUN_beb08f20(0x5c);
    piVar6[0x12] = iVar11;
    if (((piVar6[0x11] != 0) && (iVar11 != 0)) &&
       (puVar7 = (undefined4 *)FUN_beb08f20(0xc), puVar7 != (undefined4 *)0x0)) {
      uVar8 = FUN_beb07480();
      iVar11 = 0x10;
      *puVar7 = uVar8;
      psVar3 = *(short **)(iVar10 + 0x10);
      piVar6[10] = (int)puVar7;
      puVar7[1] = 1;
      puVar7[2] = 0;
      if (*psVar3 != 1) {
        iVar11 = (ushort)psVar3[8] + 0x12;
      }
      piVar1 = piVar6 + 4;
      *piVar1 = 0;
      iVar11 = FUN_beb08f20(iVar11 + 0x10);
      *piVar1 = iVar11;
      if (iVar11 != 0) {
        psVar3 = *(short **)(iVar10 + 0x10);
        iVar12 = 0x10;
        if (*psVar3 != 1) {
          iVar12 = (ushort)psVar3[8] + 0x12;
        }
        RtlMoveMemory(iVar11,psVar3,iVar12);
        if ((*(uint *)(iVar10 + 0x20) & 4) == 0) {
LAB_beaf9992:
          FUN_beaf5410(piVar6[0xc],piVar6[0xd],(undefined4 *)&stack0x00000014);
          if ((*(uint *)(iVar10 + 0x20) & 4) == 0) {
            pvVar9 = (void *)FUN_beaf2260(*(undefined4 *)(iStack00000004 + 0x1de));
            piVar6[0x13] = (int)pvVar9;
            uVar14 = -(uint)(pvVar9 == (void *)0x0) & 0x8007000e;
            if (uVar14 == 0) {
              uVar14 = FUN_beaf2300(pvVar9,piVar6,*piVar1,piVar6[3],piVar6[2]);
              if (uVar14 == 0) {
                FUN_beaf2360((void *)piVar6[0x13],piVar6[5]);
                FUN_beaf2350((void *)piVar6[0x13],(int *)&stack0x00000014);
              }
              else {
                FUN_beaf2290((LPVOID)piVar6[0x13]);
                piVar6[0x13] = 0;
              }
            }
            if (uVar14 == 0) goto LAB_beaf9a97;
          }
          else {
            uVar14 = FUN_beb05cc0();
            if (uVar14 == 0) {
              FUN_beaf80b0(puVar4 + 6,(int)puVar4);
              FUN_beb05e50();
              FUN_beb05ea0();
LAB_beaf9a97:
              if (((puVar4[0x6a] & 0x10) == 0) ||
                 (uVar14 = FUN_beb01720((int)(puVar4 + 0x3d),0), uVar14 == 0)) {
                FUN_beb08590();
                iVar10 = FUN_beb086b0((int)puVar4);
                if (iVar10 == 0) {
                  FUN_beaf7c10((int)puVar4);
                }
                *in_stack_0000009c = puVar4;
                FUN_beafaa40();
                return 0;
              }
            }
          }
        }
        else {
          in_stack_00000030 = 0x60;
          FUN_beaf9df0(*(UINT_PTR **)(in_stack_00000094 + 4),(int)&stack0x00000030);
          if (in_stack_00000050 != 0) goto LAB_beaf9992;
          uVar14 = 0x8878000a;
        }
        if ((LPVOID)piVar6[0x13] != (LPVOID)0x0) {
          FUN_beaf2290((LPVOID)piVar6[0x13]);
          piVar6[0x13] = 0;
        }
        FUN_beb08f40((LPVOID)piVar6[4]);
        FUN_beaf8130(puVar4 + 6);
      }
      FUN_beb08f40((LPVOID)piVar6[10]);
    }
    if ((LPVOID)piVar6[0x11] != (LPVOID)0x0) {
      FUN_beb08f40((LPVOID)piVar6[0x11]);
    }
    if ((LPVOID)piVar6[0x12] != (LPVOID)0x0) {
      FUN_beb08f40((LPVOID)piVar6[0x12]);
    }
    iVar10 = *piVar6;
    *(int *)(iVar10 + 4) = piVar6[1];
    *(int *)piVar6[1] = iVar10;
    piVar6[0x1a] = -0x21522153;
    *(undefined4 *)(iStack00000004 + 0x3c) = *(undefined4 *)(*(int *)(iStack00000004 + 0x3c) + 0x18)
    ;
    FUN_beb08f40(piVar6);
  }
  puVar7 = *(undefined4 **)(iStack00000010 + 0x14);
  if (puVar4 == *(undefined4 **)(iStack00000010 + 0x14)) {
    *(undefined4 *)(iStack00000010 + 0x14) = puVar4[7];
  }
  else {
    do {
      puVar13 = puVar7;
      if (puVar13 == (undefined4 *)0x0) goto LAB_beaf9b0b;
      puVar7 = (undefined4 *)puVar13[7];
    } while (puVar4 != (undefined4 *)puVar13[7]);
    puVar13[7] = puVar4[7];
    puVar4[7] = 0;
  }
LAB_beaf9b0b:
  FUN_beb08f40(puVar4);
LAB_beaf9b14:
  FUN_beafaa40();
  if (uVar14 == 0) {
    uVar14 = 0x8007000e;
  }
  return uVar14;
}


