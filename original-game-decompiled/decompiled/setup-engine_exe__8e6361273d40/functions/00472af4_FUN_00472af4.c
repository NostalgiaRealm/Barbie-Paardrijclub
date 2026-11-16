
/* ==== FUN_00472af4 @ 00472af4 ==== 
 * signature: undefined __register FUN_00472af4(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00472af4-00472e87
 */

void FUN_00472af4(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int local_2c;
  uint *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_2c = 0;
  local_28 = (uint *)0x0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  DAT_0047f238 = param_2;
  DAT_0047f23c = param_3;
  local_8 = param_1;
  if (DAT_0047f228 == '\0') {
    pcStack_3c = (code *)&stack0xfffffffc;
    FUN_00471b6c();
    uVar2 = extraout_ECX;
    uVar7 = extraout_EDX;
  }
  else {
    FUN_00471bf8();
    uVar2 = extraout_ECX_00;
    uVar7 = extraout_EDX_00;
  }
  local_c = (int *)FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)uVar7 >> 8),1),uVar2);
  local_10 = (int *)FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                 extraout_ECX_01);
  piVar6 = (int *)DAT_0047ee8c[0xa3];
  local_14 = (**(code **)(*local_8 + 0x10))();
  piVar1 = TNewStaticText_virtual_9
                     ((int *)(DelphiKnownData_00447c67 + 0x35),
                      CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),piVar6);
  TNewStaticText_set_AutoSize(piVar1,'\0');
  TControl_set_Width(piVar1,piVar6[0xb]);
  uVar2 = FUN_0045b5b8((int)DAT_0047ee8c,0xe);
  TControl_set_Height(piVar1,uVar2);
  TNewStaticText_set_WordWrap(piVar1,'\x01');
  TForm_set_Caption(piVar1,DAT_0047f22c);
  (**(code **)(*piVar1 + 0x3c))(piVar1,piVar6);
  iVar3 = FUN_0045b5c8(DAT_0047ee8c,piVar1);
  iVar4 = FUN_0045b5b8((int)DAT_0047ee8c,0x20);
  local_1c = (iVar3 + iVar4) - piVar6[10];
  local_20 = FUN_00472a6c();
  if (-1 < local_14 + -1) {
    local_24 = local_14;
    local_18 = 0;
    uVar2 = extraout_EDX_03;
    do {
      piVar1 = TNewStaticText_virtual_9
                         ((int *)(DelphiKnownData_00447c67 + 0x35),
                          CONCAT31((int3)((uint)uVar2 >> 8),1),piVar6);
      TNewStaticText_set_AutoSize(piVar1,'\0');
      TControl_set_Top(piVar1,local_1c);
      TControl_set_Width(piVar1,piVar6[0xb]);
      uVar2 = FUN_0045b5b8((int)DAT_0047ee8c,0xe);
      TControl_set_Height(piVar1,uVar2);
      TNewStaticText_set_WordWrap(piVar1,'\x01');
      (**(code **)(*local_8 + 0xc))(local_8,local_18,&local_28);
      TForm_set_Caption(piVar1,local_28);
      FUN_00471ca4(piVar1,piVar6,extraout_ECX_02);
      iVar3 = FUN_0045b5c8(DAT_0047ee8c,piVar1);
      iVar4 = FUN_0045b5b8((int)DAT_0047ee8c,0x10);
      local_1c = local_1c + iVar3 + iVar4;
      piVar1 = TCustomEdit_virtual_9
                         ((int *)(DelphiKnownData_00425796 + 0x72a),
                          CONCAT31((int3)((uint)extraout_EDX_04 >> 8),1),piVar6);
      FUN_0040b8b8(local_c,piVar1);
      TControl_set_Top(piVar1,local_1c);
      iVar3 = FUN_0045b5a8((int)DAT_0047ee8c,10);
      TControl_set_Width(piVar1,(piVar6[0xb] - local_20) - iVar3);
      TEdit_set_MaxLength(piVar1,0xff);
      (**(code **)(*param_4 + 0xc))(param_4,local_18,&local_28);
      TForm_set_Caption(piVar1,local_28);
      piVar1[3] = local_18;
      FUN_00471ca4(piVar1,piVar6,extraout_ECX_03);
      piVar5 = TButton_virtual_9((int *)(DelphiKnownData_00425796 + 0x1ef6),
                                 CONCAT31((int3)((uint)extraout_EDX_05 >> 8),1),piVar6);
      FUN_0040b8b8(local_10,piVar5);
      TControl_set_Top(piVar5,piVar1[10]);
      TControl_set_Left(piVar5,piVar6[0xb] - local_20);
      TControl_set_Height(piVar5,*(undefined4 *)(DAT_0047ee8c[0x6c] + 0x30));
      TControl_set_Width(piVar5,local_20);
      TForm_set_Caption(piVar5,DAT_0047eb90);
      piVar5[3] = (int)piVar1;
      piVar5[0x27] = 0x47177c;
      piVar5[0x26] = (int)FUN_0047288c;
      FUN_00471ca4(piVar5,piVar6,extraout_ECX_04);
      iVar3 = FUN_0045b5b8((int)DAT_0047ee8c,0x24);
      local_1c = local_1c + iVar3;
      local_18 = local_18 + 1;
      local_24 = local_24 + -1;
      uVar2 = extraout_EDX_06;
    } while (local_24 != 0);
  }
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6e],1);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6f],0xc);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6d],
                     CONCAT31((int3)((uint)extraout_EDX_07 >> 8),DAT_0047f230),extraout_ECX_05);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6c],CONCAT31((int3)((uint)extraout_EDX_08 >> 8),1),
                     extraout_ECX_06);
  piVar6 = (int *)FUN_0040b954(local_c,0);
  TForm_set_ActiveControl(DAT_0047ee8c,piVar6,extraout_ECX_07);
  FUN_00471c4c();
  if (-1 < local_14 + -1) {
    local_24 = local_14;
    local_18 = 0;
    do {
      piVar6 = (int *)FUN_0040b954(local_c,local_18);
      TForm_get_Caption(piVar6,&local_2c);
      (**(code **)(*param_4 + 0x1c))(param_4,local_18,local_2c);
      local_18 = local_18 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  TObject_Free(local_c);
  TObject_Free(local_10);
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_00472e8f;
  pcStack_40 = (code *)0x472e7f;
  FUN_00403484(&local_2c);
  pcStack_40 = (code *)0x472e87;
  FUN_00403484((int *)&local_28);
  return;
}


