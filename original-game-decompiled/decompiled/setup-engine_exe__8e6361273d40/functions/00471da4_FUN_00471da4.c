
/* ==== FUN_00471da4 @ 00471da4 ==== 
 * signature: undefined __register FUN_00471da4(int * param_1, int * param_2, int * param_3)
 * body: 00471da4-004720e8
 */

void FUN_00471da4(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar7;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int local_2c;
  uint *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_2c = 0;
  local_28 = (uint *)0x0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (DAT_0047f228 == '\0') {
    pcStack_3c = (code *)&stack0xfffffffc;
    FUN_00471b6c();
    uVar2 = extraout_ECX;
    uVar6 = extraout_EDX;
  }
  else {
    FUN_00471bf8();
    uVar2 = extraout_ECX_00;
    uVar6 = extraout_EDX_00;
  }
  local_18 = (int *)FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)uVar6 >> 8),1),uVar2);
  local_14 = (int *)DAT_0047ee8c[0xa3];
  local_1c = (**(code **)(*local_8 + 0x10))();
  piVar1 = TNewStaticText_virtual_9
                     ((int *)(DelphiKnownData_00447c67 + 0x35),
                      CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),local_14);
  TNewStaticText_set_AutoSize(piVar1,'\0');
  TControl_set_Width(piVar1,local_14[0xb]);
  uVar2 = FUN_0045b5b8((int)DAT_0047ee8c,0xe);
  TControl_set_Height(piVar1,uVar2);
  TNewStaticText_set_WordWrap(piVar1,'\x01');
  TForm_set_Caption(piVar1,DAT_0047f22c);
  (**(code **)(*piVar1 + 0x3c))(piVar1,local_14);
  iVar3 = FUN_0045b5c8(DAT_0047ee8c,piVar1);
  iVar4 = FUN_0045b5b8((int)DAT_0047ee8c,0x20);
  local_20 = (iVar3 + iVar4) - local_14[10];
  if (-1 < local_1c + -1) {
    local_24 = local_1c;
    iVar3 = 0;
    uVar2 = extraout_EDX_02;
    do {
      piVar1 = TNewStaticText_virtual_9
                         ((int *)(DelphiKnownData_00447c67 + 0x35),
                          CONCAT31((int3)((uint)uVar2 >> 8),1),local_14);
      TNewStaticText_set_AutoSize(piVar1,'\0');
      TControl_set_Top(piVar1,local_20);
      TControl_set_Width(piVar1,local_14[0xb]);
      uVar2 = FUN_0045b5b8((int)DAT_0047ee8c,0xe);
      TControl_set_Height(piVar1,uVar2);
      TNewStaticText_set_WordWrap(piVar1,'\x01');
      (**(code **)(*local_8 + 0xc))(local_8,iVar3,&local_28);
      TForm_set_Caption(piVar1,local_28);
      FUN_00471ca4(piVar1,local_14,extraout_ECX_01);
      iVar4 = FUN_0045b5c8(DAT_0047ee8c,piVar1);
      iVar5 = FUN_0045b5b8((int)DAT_0047ee8c,0x10);
      local_20 = local_20 + iVar4 + iVar5;
      uVar7 = local_c == (int *)0x0;
      uVar2 = extraout_EDX_03;
      if ((bool)uVar7) {
LAB_00471f6c:
        piVar1 = TCustomEdit_virtual_9
                           ((int *)(DelphiKnownData_00425796 + 0x72a),
                            CONCAT31((int3)((uint)uVar2 >> 8),1),local_14);
      }
      else {
        (**(code **)(*local_c + 0xc))(local_c,iVar3,&local_28);
        FUN_00403708(local_28,(uint *)(DelphiKnownData_004720f9 + 0xb));
        uVar2 = extraout_EDX_04;
        if (!(bool)uVar7) goto LAB_00471f6c;
        piVar1 = TCustomEdit_virtual_9
                           ((int *)(DelphiKnownData_0045a421 + 0x37),
                            CONCAT31((int3)((uint)extraout_EDX_04 >> 8),1),local_14);
      }
      FUN_0040b8b8(local_18,piVar1);
      TControl_set_Top(piVar1,local_20);
      TControl_set_Width(piVar1,local_14[0xb]);
      if (local_c != (int *)0x0) {
        (**(code **)(*local_c + 0xc))(local_c,iVar3,&local_28);
        if (local_28 != (uint *)0x0) {
          uVar2 = FUN_00402c24(piVar1,0x425ec0);
          if ((char)uVar2 != '\0') {
            (**(code **)(*local_c + 0xc))(local_c,iVar3,&local_28);
            TEdit_set_PasswordChar(piVar1,(char)*local_28);
          }
        }
      }
      (**(code **)(*local_10 + 0xc))(local_10,iVar3,&local_28);
      TForm_set_Caption(piVar1,local_28);
      FUN_00471ca4(piVar1,local_14,extraout_ECX_02);
      iVar4 = FUN_0045b5b8((int)DAT_0047ee8c,0x24);
      local_20 = local_20 + iVar4;
      iVar3 = iVar3 + 1;
      local_24 = local_24 + -1;
      uVar2 = extraout_EDX_05;
    } while (local_24 != 0);
  }
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6e],1);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6f],0xc);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6d],
                     CONCAT31((int3)((uint)extraout_EDX_06 >> 8),DAT_0047f230),extraout_ECX_03);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6c],CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),
                     extraout_ECX_04);
  piVar1 = (int *)FUN_0040b954(local_18,0);
  TForm_set_ActiveControl(DAT_0047ee8c,piVar1,extraout_ECX_05);
  FUN_00471c4c();
  if (-1 < local_1c + -1) {
    local_24 = local_1c;
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040b954(local_18,iVar3);
      TForm_get_Caption(piVar1,&local_2c);
      (**(code **)(*local_10 + 0x1c))(local_10,iVar3,local_2c);
      iVar3 = iVar3 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  TObject_Free(local_18);
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004720f0;
  pcStack_40 = (code *)0x4720e0;
  FUN_00403484(&local_2c);
  pcStack_40 = (code *)0x4720e8;
  FUN_00403484((int *)&local_28);
  return;
}


