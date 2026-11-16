
/* ==== FUN_0045dbb0 @ 0045dbb0 ==== 
 * signature: undefined __register FUN_0045dbb0(void)
 * body: 0045dbb0-0045e167
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0045dbb0(void)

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
  undefined4 local_b8;
  undefined1 local_b4;
  int local_b0;
  undefined1 local_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_98;
  undefined1 local_94;
  int local_90;
  undefined1 local_8c;
  undefined4 local_88;
  undefined1 local_84;
  int local_80;
  undefined1 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  int local_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined1 local_64;
  int local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined1 local_54;
  int local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  int local_40;
  undefined1 local_3c;
  int local_38;
  int local_34 [2];
  undefined1 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  pcStack_c8 = (code *)&stack0xfffffffc;
  local_38 = 0;
  local_34[0] = 0;
  local_8 = 0;
  local_c = (uint *)0x0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  pcStack_cc = thunk_FUN_004030e8;
  iStack_d0 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_d0;
  local_34[1] = 0;
  local_2c = 0xb;
  FUN_00407fa0(DelphiKnownData_0045e176 + 10,local_34 + 1,0,&local_8);
  TLabel_set_Visible(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e8),0,extraout_ECX);
  if ((DAT_0047f08a & 1) == 0) {
    (**(code **)(**(int **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1e8) + 0x114) + 0x38))();
    if ((DAT_0047f08b & 4) != 0) {
      FUN_00403518(&local_10,DAT_0047ed48);
      TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x274),local_34);
      FUN_004036b8(&local_10,4);
      TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x27c),local_34);
      if (local_34[0] != 0) {
        TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x27c),local_34);
        FUN_004036b8(&local_10,4);
      }
    }
    if (((DAT_0047f08a & 0x40) == 0) && (((DAT_0047f087 & 8) != 0 || ((DAT_0047f087 & 4) == 0)))) {
      FUN_00403484(&local_14);
    }
    else {
      FUN_00403518(&local_14,DAT_0047ed38);
      TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c4),local_34);
      FUN_004036b8(&local_14,4);
    }
    if (DAT_0047f14c != '\0') {
      piVar5 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x1ec);
      uVar3 = FUN_0042a88c(piVar5);
      piVar5 = (int *)piVar5[0x3f];
      iVar4 = (**(code **)(*piVar5 + 0x14))(piVar5,uVar3);
      FUN_00403518(&local_1c,DAT_0047ed44);
      FUN_00467f7c(*(int *)(iVar4 + 4),&local_38);
      FUN_004036b8(&local_1c,4);
      piVar5 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                                   extraout_ECX_00);
      FUN_0045d838(*(int *)(in_stack_00000004 + -4),piVar5,'\x01');
      iVar4 = (**(code **)(*piVar5 + 0x10))();
      if (iVar4 < 1) {
        FUN_00403484(&local_20);
      }
      else {
        FUN_00403518(&local_20,DAT_0047ed34);
        iVar4 = (**(code **)(*piVar5 + 0x10))();
        if (-1 < iVar4 + -1) {
          local_28 = 0;
          do {
            (**(code **)(*piVar5 + 0xc))(piVar5,local_28,&local_38,local_8,0x45e18c,local_20);
            iStack_d0 = local_38;
            FUN_004036b8(&local_20,4);
            local_28 = local_28 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
      TObject_Free(piVar5);
    }
    if (((DAT_0047f142 == '\0') ||
        (bVar1 = TCheckBox_get_Checked(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1d4)), bVar1))
       || (((DAT_0047f08a & 0x80) == 0 && ((DAT_0047f087 & 0x10) != 0)))) {
      FUN_00403484(&local_18);
      uVar3 = extraout_ECX_02;
      uVar6 = extraout_EDX_01;
    }
    else {
      FUN_00403518(&local_18,DAT_0047ed3c);
      TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1d0),local_34);
      FUN_004036b8(&local_18,4);
      uVar3 = extraout_ECX_01;
      uVar6 = extraout_EDX_00;
    }
    piVar5 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)uVar6 >> 8),1),uVar3);
    FUN_0045d9a8(*(int *)(in_stack_00000004 + -4),piVar5,'\x01');
    iVar4 = (**(code **)(*piVar5 + 0x10))();
    if (iVar4 < 1) {
      FUN_00403484(&local_24);
    }
    else {
      FUN_00403518(&local_24,DAT_0047ed40);
      iVar4 = (**(code **)(*piVar5 + 0x10))();
      if (-1 < iVar4 + -1) {
        local_28 = 0;
        do {
          (**(code **)(*piVar5 + 0xc))(piVar5,local_28,&local_38,local_8,0x45e18c,local_24);
          iStack_d0 = local_38;
          FUN_004036b8(&local_24,4);
          local_28 = local_28 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    TObject_Free(piVar5);
    uVar3 = extraout_ECX_03;
    uVar6 = extraout_EDX_02;
    if ((DAT_0047f178 == 0) ||
       (cVar2 = FUN_00479858(DAT_0047f178,DelphiKnownData_0045e176 + 0x22), uVar3 = extraout_ECX_04,
       uVar6 = extraout_EDX_03, cVar2 == '\0')) {
      iVar4 = in_stack_00000004;
      FUN_0045db54(local_10,uVar6,uVar3,in_stack_00000004);
      iVar7 = in_stack_00000004;
      FUN_0045db54(local_14,extraout_EDX_04,iVar4,in_stack_00000004);
      iVar4 = in_stack_00000004;
      FUN_0045db54(local_1c,extraout_EDX_05,iVar7,in_stack_00000004);
      iVar7 = in_stack_00000004;
      FUN_0045db54(local_20,extraout_EDX_06,iVar4,in_stack_00000004);
      iVar4 = in_stack_00000004;
      FUN_0045db54(local_18,extraout_EDX_07,iVar7,in_stack_00000004);
      FUN_0045db54(local_24,extraout_EDX_08,iVar4,in_stack_00000004);
    }
    else {
      local_b8 = 0x45e1b0;
      local_b4 = 0xb;
      local_b0 = local_8;
      local_ac = 0xb;
      local_a8 = 0x45e1c0;
      local_a4 = 0xb;
      local_a0 = 0x45e18c;
      local_9c = 0xb;
      local_98 = 0x45e1d0;
      local_94 = 0xb;
      local_90 = local_10;
      local_8c = 0xb;
      local_88 = 0x45e1ec;
      local_84 = 0xb;
      local_80 = local_14;
      local_7c = 0xb;
      local_78 = 0x45e200;
      local_74 = 0xb;
      local_70 = local_1c;
      local_6c = 0xb;
      local_68 = 0x45e218;
      local_64 = 0xb;
      local_60 = local_20;
      local_5c = 0xb;
      local_58 = 0x45e234;
      local_54 = 0xb;
      local_50 = local_18;
      local_4c = 0xb;
      local_48 = 0x45e24c;
      local_44 = 0xb;
      local_40 = local_24;
      local_3c = 0xb;
      FUN_00479ad4(DAT_0047f178,DelphiKnownData_0045e176 + 0x22,(int)&local_b8,&local_38,0,'\x01',
                   0xf);
      piVar5 = *(int **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1e8) + 0x114);
      (**(code **)(*piVar5 + 0x24))(piVar5,local_38);
    }
    FUN_00429940(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e8),0);
    FUN_00429990(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e8),0);
  }
  iVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1e8) + 0x114) + 0x10
                      ))();
  if (iVar4 < 1) {
    FUN_00403518((int *)&local_c,DAT_0047ed30);
    FUN_0045d0b0(*(int *)(in_stack_00000004 + -4),local_c);
  }
  else {
    FUN_00403518((int *)&local_c,DAT_0047ed2c);
    FUN_0045d0b0(*(int *)(in_stack_00000004 + -4),local_c);
    TLabel_set_Visible(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e8),
                       CONCAT31((int3)((uint)extraout_EDX_09 >> 8),1),extraout_ECX_05);
  }
  *in_FS_OFFSET = iStack_d0;
  pcStack_c8 = FUN_0045e16f;
  pcStack_cc = (code *)0x45e152;
  FUN_00403484(&local_38);
  pcStack_cc = (code *)0x45e15a;
  FUN_00403484(local_34);
  pcStack_cc = (code *)0x45e167;
  FUN_004034a4(&local_24,8);
  return;
}


