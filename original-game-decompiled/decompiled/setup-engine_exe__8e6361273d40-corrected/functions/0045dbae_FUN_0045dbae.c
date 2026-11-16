
/* ==== FUN_0045dbae @ 0045dbae ==== 
 * signature: undefined __register FUN_0045dbae(void)
 * body: 0045dbae-0045dbaf
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0045dbae(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar6;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  int *in_FS_OFFSET;
  int in_stack_00000004;
  int iVar7;
  int iStack_d0;
  code *pcStack_cc;
  code *pcStack_c8;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  int iStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  int iStack_90;
  undefined1 uStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_84;
  int iStack_80;
  undefined1 uStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_74;
  int iStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  int iStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  int aiStack_34 [2];
  undefined1 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  uint *puStack_c;
  int iStack_8;
  
  pcStack_c8 = (code *)&stack0xfffffffc;
  iStack_38 = 0;
  aiStack_34[0] = 0;
  iStack_8 = 0;
  puStack_c = (uint *)0x0;
  iStack_10 = 0;
  iStack_14 = 0;
  iStack_18 = 0;
  iStack_1c = 0;
  iStack_20 = 0;
  iStack_24 = 0;
  pcStack_cc = thunk_FUN_004030e8;
  iStack_d0 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_d0;
  aiStack_34[1] = 0;
  uStack_2c = 0xb;
  FUN_00407fa0(DelphiMetadata_0045e178 + 8,aiStack_34 + 1,0,&iStack_8);
  TLabel_set_Visible(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e8),0,extraout_ECX);
  if ((DAT_0047f08a & 1) == 0) {
    (**(code **)(**(int **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1e8) + 0x114) + 0x38))();
    if ((DAT_0047f08b & 4) != 0) {
      FUN_00403518(&iStack_10,DAT_0047ed48);
      TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x274),aiStack_34);
      FUN_004036b8(&iStack_10,4);
      TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x27c),aiStack_34);
      if (aiStack_34[0] != 0) {
        TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x27c),aiStack_34);
        FUN_004036b8(&iStack_10,4);
      }
    }
    if (((DAT_0047f08a & 0x40) == 0) && (((DAT_0047f087 & 8) != 0 || ((DAT_0047f087 & 4) == 0)))) {
      FUN_00403484(&iStack_14);
    }
    else {
      FUN_00403518(&iStack_14,DAT_0047ed38);
      TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c4),aiStack_34);
      FUN_004036b8(&iStack_14,4);
    }
    if (DAT_0047f14c != '\0') {
      piVar5 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x1ec);
      uVar3 = FUN_0042a88c(piVar5);
      piVar5 = (int *)piVar5[0x3f];
      iVar4 = (**(code **)(*piVar5 + 0x14))(piVar5,uVar3);
      FUN_00403518(&iStack_1c,DAT_0047ed44);
      FUN_00467f7c(*(int *)(iVar4 + 4),&iStack_38);
      FUN_004036b8(&iStack_1c,4);
      piVar5 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                                   extraout_ECX_00);
      FUN_0045d838(*(int *)(in_stack_00000004 + -4),piVar5,'\x01');
      iVar4 = (**(code **)(*piVar5 + 0x10))();
      if (iVar4 < 1) {
        FUN_00403484(&iStack_20);
      }
      else {
        FUN_00403518(&iStack_20,DAT_0047ed34);
        iVar4 = (**(code **)(*piVar5 + 0x10))();
        if (-1 < iVar4 + -1) {
          iStack_28 = 0;
          do {
            (**(code **)(*piVar5 + 0xc))(piVar5,iStack_28,&iStack_38,iStack_8,0x45e18c,iStack_20);
            iStack_d0 = iStack_38;
            FUN_004036b8(&iStack_20,4);
            iStack_28 = iStack_28 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
      TObject_Free(piVar5);
    }
    if (((DAT_0047f142 == '\0') ||
        (bVar1 = TCheckBox_get_Checked(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1d4)), bVar1))
       || (((DAT_0047f08a & 0x80) == 0 && ((DAT_0047f087 & 0x10) != 0)))) {
      FUN_00403484(&iStack_18);
      uVar3 = extraout_ECX_02;
      uVar6 = extraout_EDX_01;
    }
    else {
      FUN_00403518(&iStack_18,DAT_0047ed3c);
      TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1d0),aiStack_34);
      FUN_004036b8(&iStack_18,4);
      uVar3 = extraout_ECX_01;
      uVar6 = extraout_EDX_00;
    }
    piVar5 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)uVar6 >> 8),1),uVar3);
    FUN_0045d9a8(*(int *)(in_stack_00000004 + -4),piVar5,'\x01');
    iVar4 = (**(code **)(*piVar5 + 0x10))();
    if (iVar4 < 1) {
      FUN_00403484(&iStack_24);
    }
    else {
      FUN_00403518(&iStack_24,DAT_0047ed40);
      iVar4 = (**(code **)(*piVar5 + 0x10))();
      if (-1 < iVar4 + -1) {
        iStack_28 = 0;
        do {
          (**(code **)(*piVar5 + 0xc))(piVar5,iStack_28,&iStack_38,iStack_8,0x45e18c,iStack_24);
          iStack_d0 = iStack_38;
          FUN_004036b8(&iStack_24,4);
          iStack_28 = iStack_28 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    TObject_Free(piVar5);
    uVar3 = extraout_ECX_03;
    uVar6 = extraout_EDX_02;
    if ((DAT_0047f178 == 0) ||
       (cVar2 = FUN_00479858(DAT_0047f178,DelphiMetadata_0045e190 + 8), uVar3 = extraout_ECX_04,
       uVar6 = extraout_EDX_03, cVar2 == '\0')) {
      iVar4 = in_stack_00000004;
      FUN_0045db54(iStack_10,uVar6,uVar3,in_stack_00000004);
      iVar7 = in_stack_00000004;
      FUN_0045db54(iStack_14,extraout_EDX_04,iVar4,in_stack_00000004);
      iVar4 = in_stack_00000004;
      FUN_0045db54(iStack_1c,extraout_EDX_05,iVar7,in_stack_00000004);
      iVar7 = in_stack_00000004;
      FUN_0045db54(iStack_20,extraout_EDX_06,iVar4,in_stack_00000004);
      iVar4 = in_stack_00000004;
      FUN_0045db54(iStack_18,extraout_EDX_07,iVar7,in_stack_00000004);
      FUN_0045db54(iStack_24,extraout_EDX_08,iVar4,in_stack_00000004);
    }
    else {
      uStack_b8 = 0x45e1b0;
      uStack_b4 = 0xb;
      iStack_b0 = iStack_8;
      uStack_ac = 0xb;
      uStack_a8 = 0x45e1c0;
      uStack_a4 = 0xb;
      uStack_a0 = 0x45e18c;
      uStack_9c = 0xb;
      uStack_98 = 0x45e1d0;
      uStack_94 = 0xb;
      iStack_90 = iStack_10;
      uStack_8c = 0xb;
      uStack_88 = 0x45e1ec;
      uStack_84 = 0xb;
      iStack_80 = iStack_14;
      uStack_7c = 0xb;
      uStack_78 = 0x45e200;
      uStack_74 = 0xb;
      iStack_70 = iStack_1c;
      uStack_6c = 0xb;
      uStack_68 = 0x45e218;
      uStack_64 = 0xb;
      iStack_60 = iStack_20;
      uStack_5c = 0xb;
      uStack_58 = 0x45e234;
      uStack_54 = 0xb;
      iStack_50 = iStack_18;
      uStack_4c = 0xb;
      uStack_48 = 0x45e24c;
      uStack_44 = 0xb;
      iStack_40 = iStack_24;
      uStack_3c = 0xb;
      FUN_00479ad4(DAT_0047f178,DelphiMetadata_0045e190 + 8,(int)&uStack_b8,&iStack_38,0,'\x01',0xf)
      ;
      piVar5 = *(int **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1e8) + 0x114);
      (**(code **)(*piVar5 + 0x24))(piVar5,iStack_38);
    }
    FUN_00429940(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e8),0);
    FUN_00429990(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e8),0);
  }
  iVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1e8) + 0x114) + 0x10
                      ))();
  if (iVar4 < 1) {
    FUN_00403518((int *)&puStack_c,DAT_0047ed30);
    FUN_0045d0b0(*(int *)(in_stack_00000004 + -4),puStack_c);
  }
  else {
    FUN_00403518((int *)&puStack_c,DAT_0047ed2c);
    FUN_0045d0b0(*(int *)(in_stack_00000004 + -4),puStack_c);
    TLabel_set_Visible(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e8),
                       CONCAT31((int3)((uint)extraout_EDX_09 >> 8),1),extraout_ECX_05);
  }
  *in_FS_OFFSET = iStack_d0;
  pcStack_c8 = FUN_0045e16f;
  pcStack_cc = (code *)0x45e152;
  FUN_00403484(&iStack_38);
  pcStack_cc = (code *)0x45e15a;
  FUN_00403484(aiStack_34);
  pcStack_cc = (code *)0x45e167;
  FUN_004034a4(&iStack_24,8);
  return;
}


