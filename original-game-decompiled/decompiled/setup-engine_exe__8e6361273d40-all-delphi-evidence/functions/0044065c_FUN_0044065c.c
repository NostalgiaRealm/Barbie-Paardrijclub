
/* ==== FUN_0044065c @ 0044065c ==== 
 * signature: undefined __register FUN_0044065c(undefined4 param_1, int param_2, int param_3, int * param_4, int param_5, char param_6)
 * body: 0044065c-00440788;004407c8-00440b0d;00440b4d-00440dff;00440e3f-00441100;00441140-004413c6
 */

void FUN_0044065c(undefined4 param_1,int param_2,int param_3,int *param_4,int param_5,char param_6)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  undefined4 extraout_ECX_08;
  uint extraout_ECX_09;
  uint extraout_ECX_10;
  uint extraout_ECX_11;
  uint extraout_ECX_12;
  uint extraout_ECX_13;
  uint extraout_ECX_14;
  undefined1 *extraout_ECX_15;
  undefined4 extraout_ECX_16;
  uint extraout_ECX_17;
  uint extraout_ECX_18;
  uint extraout_ECX_19;
  uint extraout_ECX_20;
  uint extraout_ECX_21;
  uint extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined1 *extraout_ECX_24;
  undefined1 *puVar9;
  uint extraout_ECX_25;
  uint extraout_ECX_26;
  uint extraout_ECX_27;
  uint extraout_ECX_28;
  uint extraout_ECX_29;
  uint extraout_ECX_30;
  undefined4 extraout_EDX;
  int iVar10;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  int extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  int extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined4 extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 extraout_EDX_23;
  undefined4 extraout_EDX_24;
  int extraout_EDX_25;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  undefined4 extraout_EDX_28;
  undefined4 extraout_EDX_29;
  undefined4 extraout_EDX_30;
  undefined4 extraout_EDX_31;
  uint uVar11;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30;
  int local_18;
  undefined4 *local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_44 = thunk_FUN_004030e8;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  if (param_3 == 0) {
    *in_FS_OFFSET = uStack_48;
    pcStack_40 = FUN_004413eb;
    pcStack_44 = (code *)0x4413e3;
    FUN_00403484((int *)&local_8);
    return;
  }
  pcStack_4c = (code *)0x44069d;
  FUN_00403484((int *)&local_8);
  pcStack_4c = (code *)0x4406a9;
  piVar3 = (int *)FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  pcStack_4c = (code *)0x4406b3;
  piVar4 = FUN_0043ff7c(param_4);
  if (piVar4 != (int *)0x0) {
    *(undefined1 *)(piVar4 + 2) = 1;
  }
  iVar10 = 0;
  pcStack_50 = thunk_FUN_004030e8;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  if (param_6 == '\0') {
    local_18 = 0;
    if (param_2 != 0) {
      local_18 = param_2;
    }
    local_30 = *(int *)(param_5 + 0xc);
    puVar9 = extraout_ECX_00;
    pcStack_4c = (code *)&stack0xfffffffc;
    if (-1 < local_30 + -1) {
      uVar11 = 0;
      pcStack_4c = (code *)&stack0xfffffffc;
      do {
        puVar9 = &stack0xfffffffc;
        piVar5 = (int *)FUN_00431250(param_5,uVar11);
        piVar5 = FUN_0043ff7c(piVar5);
        cVar2 = FUN_0043ffa0(piVar5,extraout_EDX_00,extraout_ECX_01,(int)puVar9);
        if (cVar2 == '\0') {
          FUN_00403240();
          FUN_004413ce();
          return;
        }
        uVar11 = uVar11 + 1;
        local_30 = local_30 + -1;
        iVar10 = extraout_EDX_01;
      } while (local_30 != 0);
    }
    if (piVar4 == (int *)0x0) {
      puVar13 = (undefined4 *)0x0;
      iVar12 = 0;
      iVar10 = FUN_004035f8((int)local_8);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      iVar10 = iVar10 >> 2;
      iVar6 = FUN_004035f8((int)local_8);
      iVar7 = FUN_004037c8((int *)&local_8);
      FUN_0043f6e8(param_3,extraout_EDX_07,extraout_ECX_07,(undefined *)param_3,local_18,0,0,
                   (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
    }
    else {
      cVar2 = *(char *)(piVar4[1] + 0xc);
      if ((((byte)(cVar2 - 10U) < 3) || (cVar2 == '\x10')) || (cVar2 == '\x1a')) {
        FUN_0043ffa0(piVar4,iVar10,puVar9,(int)&stack0xfffffffc);
      }
      switch(*(undefined1 *)(piVar4[1] + 0xc)) {
      default:
        FUN_00403240();
        FUN_004413ce();
        return;
      case 1:
      case 2:
      case 0x12:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 1;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f6e8(param_3,extraout_EDX_02,extraout_ECX_02,(undefined *)param_3,local_18,
                              0,0,(uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(char *)*piVar4 = (char)uVar11;
        break;
      case 3:
      case 4:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 2;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f6e8(param_3,extraout_EDX_03,extraout_ECX_03,(undefined *)param_3,local_18,
                              0,0,(uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(short *)*piVar4 = (short)uVar11;
        break;
      case 5:
      case 6:
      case 0x19:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 4;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f6e8(param_3,extraout_EDX_04,extraout_ECX_04,(undefined *)param_3,local_18,
                              0,0,(uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(uint *)*piVar4 = uVar11;
        break;
      case 7:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f61c();
        *(float *)*piVar4 = (float)in_ST0;
        break;
      case 8:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f61c();
        *(double *)*piVar4 = (double)in_ST0;
        break;
      case 9:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f61c();
        *(float10 *)*piVar4 = in_ST0;
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0x10:
      case 0x1a:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 0;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        FUN_0043f6e8(param_3,extraout_EDX_06,extraout_ECX_06,(undefined *)param_3,local_18,0,0,
                     (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        break;
      case 0xe:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 4;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f6e8(param_3,extraout_EDX_05,extraout_ECX_05,(undefined *)param_3,local_18,
                              0,0,(uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(uint *)*piVar4 = uVar11;
      }
    }
  }
  else if (param_6 == '\x01') {
    local_30 = *(int *)(param_5 + 0xc);
    puVar9 = extraout_ECX_00;
    pcStack_4c = (code *)&stack0xfffffffc;
    if (-1 < local_30 + -1) {
      uVar11 = 0;
      pcStack_4c = (code *)&stack0xfffffffc;
      do {
        puVar9 = &stack0xfffffffc;
        piVar5 = (int *)FUN_00431250(param_5,uVar11);
        cVar2 = FUN_0043ffa0(piVar5,extraout_EDX_08,extraout_ECX_08,(int)puVar9);
        if (cVar2 == '\0') {
          FUN_00403240();
          FUN_004413ce();
          return;
        }
        uVar11 = uVar11 + 1;
        local_30 = local_30 + -1;
        iVar10 = extraout_EDX_09;
      } while (local_30 != 0);
    }
    if ((piVar4 != (int *)0x0) &&
       (((cVar2 = *(char *)(piVar4[1] + 0xc), (byte)(cVar2 - 10U) < 3 || (cVar2 == '\x10')) ||
        (cVar2 == '\x1a')))) {
      FUN_0043ffa0(piVar4,iVar10,puVar9,(int)&stack0xfffffffc);
    }
    if (param_2 != 0) {
      FUN_00403644((int *)&local_8,(undefined4 *)(DelphiKnownData_004413f8 + 8),local_8);
      piVar5 = (int *)FUN_004037c8((int *)&local_8);
      *piVar5 = param_2;
    }
    if (piVar4 == (int *)0x0) {
      puVar13 = (undefined4 *)0x0;
      iVar12 = 0;
      iVar10 = FUN_004035f8((int)local_8);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      iVar10 = iVar10 >> 2;
      iVar6 = FUN_004035f8((int)local_8);
      iVar7 = FUN_004037c8((int *)&local_8);
      FUN_0043f744(param_3,extraout_EDX_15,extraout_ECX_14,(undefined *)param_3,
                   (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
    }
    else {
      switch(*(undefined1 *)(piVar4[1] + 0xc)) {
      default:
        FUN_00403240();
        FUN_004413ce();
        return;
      case 1:
      case 2:
      case 0x12:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 1;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f744(param_3,extraout_EDX_10,extraout_ECX_09,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(char *)*piVar4 = (char)uVar11;
        break;
      case 3:
      case 4:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 2;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f744(param_3,extraout_EDX_11,extraout_ECX_10,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(short *)*piVar4 = (short)uVar11;
        break;
      case 5:
      case 6:
      case 0x19:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 4;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f744(param_3,extraout_EDX_12,extraout_ECX_11,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(uint *)*piVar4 = uVar11;
        break;
      case 7:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f664();
        *(float *)*piVar4 = (float)in_ST0;
        break;
      case 8:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f664();
        *(double *)*piVar4 = (double)in_ST0;
        break;
      case 9:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f664();
        *(float10 *)*piVar4 = in_ST0;
        break;
      case 10:
      case 0xb:
      case 0x10:
      case 0x1a:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 0;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        FUN_0043f744(param_3,extraout_EDX_14,extraout_ECX_13,(undefined *)param_3,
                     (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        break;
      case 0xe:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 4;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        pcVar8 = (char *)FUN_0043f744(param_3,extraout_EDX_13,extraout_ECX_12,(undefined *)param_3,
                                      (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        FUN_004035b0((int *)*piVar4,pcVar8);
      }
    }
  }
  else if (param_6 == '\x02') {
    puVar9 = extraout_ECX_00;
    pcStack_4c = (code *)&stack0xfffffffc;
    if (param_2 != 0) {
      pcStack_4c = (code *)&stack0xfffffffc;
      FUN_00403518((int *)&local_8,0x441400);
      piVar5 = (int *)FUN_004037c8((int *)&local_8);
      *piVar5 = param_2;
      puVar9 = extraout_ECX_15;
      iVar10 = param_2;
    }
    uVar11 = *(int *)(param_5 + 0xc) - 1;
    if (-1 < (int)uVar11) {
      do {
        puVar9 = &stack0xfffffffc;
        piVar5 = (int *)FUN_00431250(param_5,uVar11);
        cVar2 = FUN_0043ffa0(piVar5,extraout_EDX_16,extraout_ECX_16,(int)puVar9);
        if (cVar2 == '\0') {
          FUN_00403240();
          FUN_004413ce();
          return;
        }
        uVar11 = uVar11 - 1;
        iVar10 = extraout_EDX_17;
      } while (uVar11 != 0xffffffff);
    }
    if (piVar4 == (int *)0x0) {
      puVar13 = (undefined4 *)0x0;
      iVar12 = 0;
      iVar10 = FUN_004035f8((int)local_8);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      iVar10 = iVar10 >> 2;
      iVar6 = FUN_004035f8((int)local_8);
      iVar7 = FUN_004037c8((int *)&local_8);
      FUN_0043f798(param_3,extraout_EDX_23,extraout_ECX_22,(undefined *)param_3,
                   (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
    }
    else {
      switch(*(undefined1 *)(piVar4[1] + 0xc)) {
      default:
        FUN_00403240();
        FUN_004413ce();
        return;
      case 1:
      case 2:
      case 0x12:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 1;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f798(param_3,extraout_EDX_18,extraout_ECX_17,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(char *)*piVar4 = (char)uVar11;
        break;
      case 3:
      case 4:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 2;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f798(param_3,extraout_EDX_19,extraout_ECX_18,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(short *)*piVar4 = (short)uVar11;
        break;
      case 5:
      case 6:
      case 0x19:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 4;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f798(param_3,extraout_EDX_20,extraout_ECX_19,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(uint *)*piVar4 = uVar11;
        break;
      case 7:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f6a0();
        *(float *)*piVar4 = (float)in_ST0;
        break;
      case 8:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f6a0();
        *(double *)*piVar4 = (double)in_ST0;
        break;
      case 9:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f6a0();
        *(float10 *)*piVar4 = in_ST0;
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0x10:
      case 0x1a:
        FUN_0043ffa0(piVar4,iVar10,puVar9,(int)&stack0xfffffffc);
        puVar13 = (undefined4 *)0x0;
        iVar12 = 0;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        FUN_0043f798(param_3,extraout_EDX_22,extraout_ECX_21,(undefined *)param_3,
                     (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        break;
      case 0xe:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 4;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        pcVar8 = (char *)FUN_0043f798(param_3,extraout_EDX_21,extraout_ECX_20,(undefined *)param_3,
                                      (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        FUN_004035b0((int *)*piVar4,pcVar8);
      }
    }
  }
  else if (param_6 == '\x03') {
    uVar11 = *(int *)(param_5 + 0xc) - 1;
    puVar9 = extraout_ECX_00;
    pcStack_4c = (code *)&stack0xfffffffc;
    pcVar1 = (code *)&stack0xfffffffc;
    if (-1 < (int)uVar11) {
      do {
        puVar9 = &stack0xfffffffc;
        piVar5 = (int *)FUN_00431250(param_5,uVar11);
        cVar2 = FUN_0043ffa0(piVar5,extraout_EDX_24,extraout_ECX_23,(int)puVar9);
        if (cVar2 == '\0') {
          FUN_00403240();
          FUN_004413ce();
          return;
        }
        uVar11 = uVar11 - 1;
        iVar10 = extraout_EDX_25;
        pcVar1 = pcStack_4c;
      } while (uVar11 != 0xffffffff);
    }
    pcStack_4c = pcVar1;
    if (param_2 != 0) {
      FUN_00403644((int *)&local_8,(undefined4 *)(DelphiKnownData_004413f8 + 8),local_8);
      piVar5 = (int *)FUN_004037c8((int *)&local_8);
      *piVar5 = param_2;
      puVar9 = extraout_ECX_24;
      iVar10 = param_2;
    }
    if (piVar4 == (int *)0x0) {
      puVar13 = (undefined4 *)0x0;
      iVar12 = 0;
      iVar10 = FUN_004035f8((int)local_8);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      iVar10 = iVar10 >> 2;
      iVar6 = FUN_004035f8((int)local_8);
      iVar7 = FUN_004037c8((int *)&local_8);
      FUN_0043f744(param_3,extraout_EDX_31,extraout_ECX_30,(undefined *)param_3,
                   (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
    }
    else {
      switch(*(undefined1 *)(piVar4[1] + 0xc)) {
      default:
        FUN_00403240();
        FUN_004413ce();
        return;
      case 1:
      case 2:
      case 0x12:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 1;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f744(param_3,extraout_EDX_26,extraout_ECX_25,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(char *)*piVar4 = (char)uVar11;
        break;
      case 3:
      case 4:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 2;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f744(param_3,extraout_EDX_27,extraout_ECX_26,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(short *)*piVar4 = (short)uVar11;
        break;
      case 5:
      case 6:
      case 0x19:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 4;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        uVar11 = FUN_0043f744(param_3,extraout_EDX_28,extraout_ECX_27,(undefined *)param_3,
                              (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        *(uint *)*piVar4 = uVar11;
        break;
      case 7:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f664();
        *(float *)*piVar4 = (float)in_ST0;
        break;
      case 8:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f664();
        *(double *)*piVar4 = (double)in_ST0;
        break;
      case 9:
        FUN_004035f8((int)local_8);
        FUN_004035f8((int)local_8);
        FUN_004037c8((int *)&local_8);
        FUN_0043f664();
        *(float10 *)*piVar4 = in_ST0;
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0x10:
      case 0x1a:
        FUN_0043ffa0(piVar4,iVar10,puVar9,(int)&stack0xfffffffc);
        puVar13 = (undefined4 *)0x0;
        iVar12 = 0;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        FUN_0043f744(param_3,extraout_EDX_30,extraout_ECX_29,(undefined *)param_3,
                     (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        break;
      case 0xe:
        puVar13 = (undefined4 *)0x0;
        iVar12 = 4;
        iVar10 = FUN_004035f8((int)local_8);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 3;
        }
        iVar10 = iVar10 >> 2;
        iVar6 = FUN_004035f8((int)local_8);
        iVar7 = FUN_004037c8((int *)&local_8);
        pcVar8 = (char *)FUN_0043f744(param_3,extraout_EDX_29,extraout_ECX_28,(undefined *)param_3,
                                      (uint *)(iVar7 + -4 + iVar6),iVar10,iVar12,puVar13);
        FUN_004035b0((int *)*piVar4,pcVar8);
      }
    }
  }
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_004413ce;
  uVar11 = piVar3[3] - 1;
  if (-1 < (int)uVar11) {
    do {
      pcStack_50 = (code *)0x4413a7;
      pcVar8 = (char *)FUN_00431250((int)piVar3,uVar11);
      if (*pcVar8 == '\0') {
        pcStack_50 = (code *)0x4413b8;
        FUN_0043fd74(param_1,(int)pcVar8);
      }
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0xffffffff);
  }
  pcStack_50 = (code *)0x4413c6;
  TObject_Free(piVar3);
  return;
}


