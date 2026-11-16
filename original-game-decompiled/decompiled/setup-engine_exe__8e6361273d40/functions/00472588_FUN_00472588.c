
/* ==== FUN_00472588 @ 00472588 ==== 
 * signature: undefined __register FUN_00472588(undefined4 * param_1, undefined4 * param_2)
 * body: 00472588-00472760
 */

void FUN_00472588(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined4 *local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_18 = 0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4725b8;
  local_8 = param_2;
  FUN_004034d4(&DAT_0047f234,param_1);
  if (DAT_0047f228 == '\0') {
    puStack_38 = (undefined1 *)0x4725c6;
    FUN_00471b6c();
    uVar2 = extraout_EDX;
  }
  else {
    puStack_38 = (undefined1 *)0x4725cd;
    FUN_00471bf8();
    uVar2 = extraout_EDX_00;
  }
  local_c = *(int **)(DAT_0047ee8c + 0x28c);
  puStack_38 = (undefined1 *)0x4725ea;
  piVar1 = TNewStaticText_virtual_9
                     ((int *)(DelphiKnownData_00447c67 + 0x35),CONCAT31((int3)((uint)uVar2 >> 8),1),
                      local_c);
  puStack_38 = (undefined1 *)0x4725f5;
  TNewStaticText_set_AutoSize(piVar1,'\0');
  puStack_38 = (undefined1 *)0x472602;
  TControl_set_Width(piVar1,local_c[0xb]);
  puStack_38 = (undefined1 *)0x472611;
  uVar2 = FUN_0045b5b8(DAT_0047ee8c,0xe);
  puStack_38 = (undefined1 *)0x47261a;
  TControl_set_Height(piVar1,uVar2);
  puStack_38 = (undefined1 *)0x472623;
  TNewStaticText_set_WordWrap(piVar1,'\x01');
  puStack_38 = (undefined1 *)0x472630;
  TForm_set_Caption(piVar1,DAT_0047f22c);
  puStack_38 = (undefined1 *)0x47263a;
  (**(code **)(*piVar1 + 0x3c))(piVar1,local_c);
  puStack_38 = (undefined1 *)0x472646;
  iVar3 = FUN_0045b5c8(DAT_0047ee8c,piVar1);
  puStack_38 = (undefined1 *)0x472657;
  local_10 = TCustomEdit_virtual_9
                       ((int *)(DelphiKnownData_00425796 + 0x72a),
                        CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),local_c);
  puStack_38 = (undefined1 *)0x472669;
  iVar4 = FUN_0045b5b8(DAT_0047ee8c,0x20);
  puStack_38 = (undefined1 *)0x47267b;
  TControl_set_Top(local_10,(iVar4 + iVar3) - local_c[10]);
  puStack_38 = (undefined1 *)0x472689;
  TControl_set_Width(local_10,local_c[0xb]);
  puStack_38 = (undefined1 *)0x472696;
  TEdit_set_MaxLength(local_10,0xff);
  puStack_38 = (undefined1 *)0x4726a3;
  TForm_set_Caption(local_10,(uint *)*local_8);
  puStack_38 = (undefined1 *)0x4726ae;
  FUN_00471ca4(local_10,local_c,extraout_ECX);
  puStack_38 = (undefined1 *)0x4726bd;
  local_14 = (int *)TNewDirectoryListBox_virtual_9
                              ((int *)(DelphiKnownData_0044c3b7 + 0x35),
                               CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),local_c);
  puStack_38 = (undefined1 *)0x4726cf;
  iVar4 = FUN_0045b5b8(DAT_0047ee8c,0x38);
  puStack_38 = (undefined1 *)0x4726e1;
  TControl_set_Top(local_14,(iVar4 + iVar3) - local_c[10]);
  puStack_38 = (undefined1 *)0x4726ef;
  TControl_set_Width(local_14,local_c[0xb]);
  puStack_38 = (undefined1 *)0x4726fe;
  iVar4 = FUN_0045b5b8(DAT_0047ee8c,0x85);
  puStack_38 = (undefined1 *)0x47270a;
  TControl_set_Height(local_14,iVar4 - iVar3);
  local_14[3] = (int)local_10;
  puStack_38 = (undefined1 *)0x47271e;
  FUN_00471ca4(local_14,local_c,extraout_ECX_00);
  pcStack_3c = thunk_FUN_00402ef4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_38 = &stack0xfffffffc;
  FUN_0042545c((LPCSTR)*local_8,&local_18);
  (**(code **)(*local_14 + 0x84))(local_14,local_18);
  (**(code **)(*local_14 + 0x84))(local_14,*local_8);
  *in_FS_OFFSET = uStack_40;
  FUN_0047276b();
  return;
}


