
/* ==== FUN_0045c747 @ 0045c747 ==== 
 * signature: undefined __register FUN_0045c747(void)
 * body: 0045c747-0045c74b
 */

void FUN_0045c747(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined1 *extraout_ECX_11;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 uVar6;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  int iVar7;
  WPARAM WVar8;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  char cVar9;
  bool bVar10;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  byte bVar11;
  undefined1 uVar12;
  byte bVar13;
  
  FUN_00403210();
  TForm_set_Caption(*(int **)(*(int *)(unaff_EBP + -4) + 0x1c4),DAT_0047ef04);
  if (0 < (int)DAT_0047f0d0[2]) {
    FUN_0042a824(*(int **)(*(int *)(unaff_EBP + -4) + 0x1ec));
    if (-1 < DAT_0047f0d0[2] + -1) {
      *(undefined4 *)(unaff_EBP + -0x28) = DAT_0047f0d0[2];
      iVar7 = 0;
      do {
        puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,iVar7);
        FUN_00467f7c(puVar2[1],(int *)(unaff_EBP + -0x2c));
        piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x1ec) + 0xfc);
        (**(code **)(*piVar1 + 0x30))(piVar1,*(undefined4 *)(unaff_EBP + -0x2c),puVar2);
        iVar3 = FUN_00406e10((char *)*puVar2,*(char **)(*(int *)(unaff_EBP + -4) + 0x2b0));
        if (iVar3 == 0) {
          *(int *)(unaff_EBP + -0x24) = iVar7;
        }
        iVar7 = iVar7 + 1;
        piVar1 = (int *)(unaff_EBP + -0x28);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
    }
    if (*(int *)(unaff_EBP + -0x24) == -1) {
      FUN_0042a8a8(*(int **)(*(int *)(unaff_EBP + -4) + 0x1ec),0);
    }
    else {
      FUN_0042a8a8(*(int **)(*(int *)(unaff_EBP + -4) + 0x1ec),*(WPARAM *)(unaff_EBP + -0x24));
    }
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x2dc) = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x2d8) = 0;
  if (-1 < DAT_0047f0d4[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x28) = DAT_0047f0d4[2];
    iVar7 = 0;
    do {
      iVar3 = FUN_0040b954(DAT_0047f0d4,iVar7);
      iVar4 = FUN_00430ce0((uint *)(iVar3 + 0x36),(uint *)(*(int *)(unaff_EBP + -4) + 0x2d8));
      if (0 < iVar4) {
        iVar4 = *(int *)(unaff_EBP + -4);
        *(undefined4 *)(iVar4 + 0x2d8) = *(undefined4 *)(iVar3 + 0x36);
        *(undefined4 *)(iVar4 + 0x2dc) = *(undefined4 *)(iVar3 + 0x3a);
      }
      iVar7 = iVar7 + 1;
      piVar1 = (int *)(unaff_EBP + -0x28);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  FUN_0042c1b8(*(int *)(*(int *)(unaff_EBP + -4) + 0x240));
  TNewCheckListBox_set_Flat(*(int **)(*(int *)(unaff_EBP + -4) + 0x240),(DAT_0047f08a & 4) != 0);
  if (-1 < DAT_0047f0d4[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x28) = DAT_0047f0d4[2];
    iVar7 = 0;
    do {
      iVar3 = FUN_0040b954(DAT_0047f0d4,iVar7);
      if ((*(byte *)(iVar3 + 0x35) & 8) == 0) {
        bVar13 = *(byte *)(iVar3 + 0x1c);
        bVar11 = 0;
        cVar9 = (*(byte *)(iVar3 + 0x35) & 1) == 0;
        uVar12 = *(undefined1 *)(iVar3 + 0x20);
        FUN_00467f7c(*(int *)(iVar3 + 4),(int *)(unaff_EBP + -0x2c));
        FUN_004498b4(*(int **)(*(int *)(unaff_EBP + -4) + 0x240),*(undefined4 *)(unaff_EBP + -0x2c),
                     (undefined4 *)0x0,iVar3,uVar12,cVar9,bVar11,bVar13);
      }
      else {
        bVar13 = *(byte *)(iVar3 + 0x1c);
        uVar12 = 0;
        bVar11 = 0;
        cVar9 = (*(byte *)(iVar3 + 0x35) & 1) == 0;
        FUN_00467f7c(*(int *)(iVar3 + 4),(int *)(unaff_EBP + -0x2c));
        FUN_00449aa4(*(int **)(*(int *)(unaff_EBP + -4) + 0x240),*(undefined4 *)(unaff_EBP + -0x2c),
                     (undefined4 *)0x0,iVar3,cVar9,bVar11,uVar12,bVar13);
      }
      iVar7 = iVar7 + 1;
      piVar1 = (int *)(unaff_EBP + -0x28);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  iVar7 = (**(code **)(*DAT_0047ef1c + 0x10))();
  if (iVar7 == 0) {
    if (*(int *)(unaff_EBP + -0x24) == -1) {
      if (0 < (int)DAT_0047f0d0[2]) {
        puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,0);
        FUN_0045d6d4(*(int *)(unaff_EBP + -4),*puVar2,0);
      }
    }
    else {
      iVar7 = FUN_0040b954(DAT_0047f0d0,*(int *)(unaff_EBP + -0x24));
      if ((*(byte *)(iVar7 + 0x24) & 1) == 0) {
        puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,*(int *)(unaff_EBP + -0x24));
        FUN_0045d6d4(*(int *)(unaff_EBP + -4),*puVar2,0);
      }
      else {
        puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,0);
        FUN_0045d6d4(*(int *)(unaff_EBP + -4),*puVar2,0);
        FUN_0045d648(*(int *)(unaff_EBP + -4),*(int **)(*(int *)(unaff_EBP + -4) + 0x2c0),
                     *(int **)(*(int *)(unaff_EBP + -4) + 0x2c4));
      }
    }
  }
  else {
    FUN_0045d648(*(int *)(unaff_EBP + -4),DAT_0047ef1c,(int *)0x0);
    if ((DAT_0047f14b != '\0') && (-1 < DAT_0047f0d0[2] + -1)) {
      *(undefined4 *)(unaff_EBP + -0x28) = DAT_0047f0d0[2];
      WVar8 = 0;
      do {
        iVar7 = FUN_0040b954(DAT_0047f0d0,WVar8);
        if ((*(byte *)(iVar7 + 0x24) & 1) != 0) {
          FUN_0042a8a8(*(int **)(*(int *)(unaff_EBP + -4) + 0x1ec),WVar8);
          break;
        }
        WVar8 = WVar8 + 1;
        piVar1 = (int *)(unaff_EBP + -0x28);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
    }
  }
  FUN_0045b9b8(*(int *)(unaff_EBP + -4));
  FUN_0045b730(*(int *)(unaff_EBP + -4),extraout_EDX,extraout_ECX);
  if (DAT_0047f14b == '\0') {
    TLabel_set_Visible(*(int **)(*(int *)(unaff_EBP + -4) + 0x240),0,extraout_ECX_00);
    uVar5 = extraout_ECX_04;
    uVar6 = extraout_EDX_03;
  }
  else {
    iVar7 = FUN_0042a88c(*(int **)(*(int *)(unaff_EBP + -4) + 0x1ec));
    iVar7 = FUN_0040b954(DAT_0047f0d0,iVar7);
    if (((*(byte *)(iVar7 + 0x24) & 1) == 0) && ((DAT_0047f08a & 2) == 0)) {
      TLabel_set_Visible(*(int **)(*(int *)(unaff_EBP + -4) + 0x240),0,extraout_ECX_01);
      uVar5 = extraout_ECX_03;
      uVar6 = extraout_EDX_02;
    }
    else {
      TLabel_set_Visible(*(int **)(*(int *)(unaff_EBP + -4) + 0x240),
                         CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_01);
      uVar5 = extraout_ECX_02;
      uVar6 = extraout_EDX_01;
    }
  }
  TLabel_set_Visible(*(int **)(*(int *)(unaff_EBP + -4) + 0x244),
                     CONCAT31((int3)((uint)uVar6 >> 8),
                              *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x240) + 0x37)),
                     uVar5);
  if (DAT_0047f14b != '\0') {
    uVar5 = FUN_0042a88c(*(int **)(*(int *)(unaff_EBP + -4) + 0x1ec));
    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x2d4) = uVar5;
    FUN_0045d838(*(int *)(unaff_EBP + -4),*(int **)(*(int *)(unaff_EBP + -4) + 0x2d0),'\0');
  }
  if ((DAT_0047ef08 == (uint *)0x0) || ((DAT_0047f087 & 0x10) != 0)) {
    bVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x2ac) == 0;
    if ((bVar10) ||
       (FUN_00403708(*(uint **)(*(int *)(unaff_EBP + -4) + 0x2ac),
                     (uint *)(DelphiKnownData_0045cc8d + 0x47)), bVar10)) {
      FUN_00467f7c(DAT_0047efbc,(int *)(unaff_EBP + -0x2c));
      TForm_set_Caption(*(int **)(*(int *)(unaff_EBP + -4) + 0x1d0),*(uint **)(unaff_EBP + -0x2c));
      uVar5 = extraout_ECX_06;
      uVar6 = extraout_EDX_05;
    }
    else {
      TForm_set_Caption(*(int **)(*(int *)(unaff_EBP + -4) + 0x1d0),
                        *(uint **)(*(int *)(unaff_EBP + -4) + 0x2ac));
      uVar5 = extraout_ECX_07;
      uVar6 = extraout_EDX_06;
    }
  }
  else {
    TForm_set_Caption(*(int **)(*(int *)(unaff_EBP + -4) + 0x1d0),DAT_0047ef08);
    uVar5 = extraout_ECX_05;
    uVar6 = extraout_EDX_04;
  }
  if ((DAT_0047f087 & 0x20) == 0) {
    TLabel_set_Visible(*(int **)(*(int *)(unaff_EBP + -4) + 0x1d4),0,uVar5);
    TControl_set_Height(*(int **)(*(int *)(unaff_EBP + -4) + 0x1d8),
                        (*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x1e8) + 0x28) +
                        *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x1e8) + 0x30)) -
                        *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x1d8) + 0x28));
    uVar5 = extraout_ECX_10;
    uVar6 = extraout_EDX_09;
  }
  else {
    if (DAT_0047ef14 != '\0') {
      TCheckBox_set_Checked(*(int **)(*(int *)(unaff_EBP + -4) + 0x1d4),'\x01');
      uVar5 = extraout_ECX_08;
      uVar6 = extraout_EDX_07;
    }
    TLabel_set_Visible(*(int **)(*(int *)(unaff_EBP + -4) + 0x1d4),
                       CONCAT31((int3)((uint)uVar6 >> 8),1),uVar5);
    uVar5 = extraout_ECX_09;
    uVar6 = extraout_EDX_08;
  }
  if (DAT_0047f080 == '\0') {
    *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2a4) = 1;
  }
  else {
    FUN_0045d758(*(int *)(unaff_EBP + -4),uVar6,uVar5);
    *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2a4) = 0;
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2e8) = 0;
  FUN_0045e304(*(int **)(unaff_EBP + -4));
  FUN_0045f664(*(undefined4 *)(unaff_EBP + -4),extraout_EDX_10,extraout_ECX_11);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0045cc73;
  uStack00000004 = 0x45cc5e;
  FUN_00403484((int *)(unaff_EBP + -0x2c));
  uStack00000004 = 0x45cc6b;
  FUN_004034a4((int *)(unaff_EBP + -0x20),4);
  return;
}


