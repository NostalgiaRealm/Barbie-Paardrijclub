
/* ==== FUN_004721f8 @ 004721f8 ==== 
 * signature: undefined __register FUN_004721f8(int * param_1, undefined4 * param_2, char param_3, char param_4)
 * body: 004721f8-004724eb
 */

void FUN_004721f8(int *param_1,undefined4 *param_2,char param_3,char param_4)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char cVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  WPARAM WVar8;
  undefined4 *in_FS_OFFSET;
  byte bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte bVar12;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  uint *local_1c;
  int local_18;
  int local_14;
  char local_d;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_1c = (uint *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (DAT_0047f228 == '\0') {
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_00471b6c();
  }
  else {
    FUN_00471bf8();
  }
  piVar1 = (int *)DAT_0047ee8c[0xa3];
  local_14 = (**(code **)(*local_8 + 0x10))();
  piVar3 = TNewStaticText_virtual_9
                     ((int *)(DelphiKnownData_00447c67 + 0x35),
                      CONCAT31((int3)((uint)extraout_EDX >> 8),1),piVar1);
  TNewStaticText_set_AutoSize(piVar3,'\0');
  TControl_set_Width(piVar3,piVar1[0xb]);
  uVar4 = FUN_0045b5b8((int)DAT_0047ee8c,0xe);
  TControl_set_Height(piVar3,uVar4);
  TNewStaticText_set_WordWrap(piVar3,'\x01');
  TForm_set_Caption(piVar3,DAT_0047f22c);
  (**(code **)(*piVar3 + 0x3c))(piVar3,piVar1);
  iVar5 = FUN_0045b5c8(DAT_0047ee8c,piVar3);
  piVar3 = (int *)TNewCheckListBox_virtual_9
                            ((int *)(DelphiKnownData_00448dff + 0x89),
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),piVar1);
  iVar6 = FUN_0045b5b8((int)DAT_0047ee8c,0x20);
  TControl_set_Top(piVar3,(iVar6 + iVar5) - piVar1[10]);
  TControl_set_Width(piVar3,piVar1[0xb]);
  iVar6 = FUN_0045b5b8((int)DAT_0047ee8c,0xcd);
  TControl_set_Height(piVar3,iVar6 - iVar5);
  if ((param_4 == '\0') || ((DAT_0047f08a & 4) == 0)) {
    cVar7 = '\0';
  }
  else {
    cVar7 = '\x01';
  }
  TNewCheckListBox_set_Flat(piVar3,cVar7);
  FUN_00471ca4(piVar3,piVar1,extraout_ECX);
  if (param_4 == '\0') {
    TListBox_set_BorderStyle(piVar3,'\0');
    TForm_set_Color(piVar3,-0x7ffffff1);
    iVar5 = FUN_0045b5b8((int)DAT_0047ee8c,0x16);
    piVar3[0x55] = iVar5;
    *(undefined1 *)(piVar3 + 0x5c) = 1;
  }
  if (-1 < local_14 + -1) {
    local_18 = local_14;
    WVar8 = 0;
    do {
      bVar9 = local_d == '\0';
      if ((bool)bVar9) {
        bVar12 = 0;
        (**(code **)(*(int *)*local_c + 0xc))((int *)*local_c,WVar8,&local_1c);
        FUN_00403708(local_1c,(uint *)(DelphiKnownData_004724fe + 10));
        cVar7 = '\x01';
        uVar11 = 1;
        uVar4 = 0;
        (**(code **)(*local_8 + 0xc))(local_8,WVar8,&local_1c);
        uVar10 = 1;
        FUN_004498b4(piVar3,local_1c,(undefined4 *)0x0,uVar4,uVar11,cVar7,bVar9,bVar12);
      }
      else {
        bVar12 = 0;
        uVar11 = 0;
        (**(code **)(*(int *)*local_c + 0xc))((int *)*local_c,WVar8,&local_1c);
        FUN_00403708(local_1c,(uint *)(DelphiKnownData_004724fe + 10));
        cVar7 = '\x01';
        uVar4 = 0;
        (**(code **)(*local_8 + 0xc))(local_8,WVar8,&local_1c);
        uVar10 = 1;
        FUN_00449aa4(piVar3,local_1c,(undefined4 *)0x0,uVar4,cVar7,bVar9,uVar11,bVar12);
      }
      (**(code **)(*(int *)*local_c + 0xc))((int *)*local_c,WVar8,&local_1c);
      FUN_00403708(local_1c,(uint *)(DelphiKnownData_004724fe + 10));
      if ((bool)uVar10) {
        if (local_d == '\0') {
          iVar5 = FUN_0042c240(piVar3);
          if (iVar5 != -1) goto LAB_00472430;
        }
        FUN_0042c278(piVar3,WVar8);
      }
LAB_00472430:
      WVar8 = WVar8 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6e],1);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6f],0xc);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6d],
                     CONCAT31((int3)((uint)extraout_EDX_01 >> 8),DAT_0047f230),extraout_ECX_00);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6c],CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),
                     extraout_ECX_01);
  TForm_set_ActiveControl(DAT_0047ee8c,piVar3,extraout_ECX_02);
  FUN_00471c4c();
  if (-1 < local_14 + -1) {
    local_18 = local_14;
    iVar5 = 0;
    do {
      bVar2 = FUN_0044ae3c((int)piVar3,iVar5);
      (**(code **)(*(int *)*local_c + 0x1c))
                ((int *)*local_c,iVar5,(&PTR_DelphiKnownData_004721dd_11__0047d3ec)[bVar2]);
      iVar5 = iVar5 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004724f3;
  pcStack_30 = (code *)0x4724eb;
  FUN_00403484((int *)&local_1c);
  return;
}


