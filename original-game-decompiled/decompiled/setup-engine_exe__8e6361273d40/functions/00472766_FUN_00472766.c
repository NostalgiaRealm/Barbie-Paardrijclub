
/* ==== FUN_00472766 @ 00472766 ==== 
 * signature: undefined __register FUN_00472766(void)
 * body: 00472766-0047276a
 */

void FUN_00472766(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00403210();
  iVar2 = *(int *)(unaff_EBP + -0x10);
  *(undefined4 *)(iVar2 + 0x164) = 0x47177c;
  *(code **)(iVar2 + 0x160) = FUN_0047250c;
  piVar1 = (int *)TNewDriveComboBox_virtual_9
                            ((int *)(DelphiKnownData_0044c3b7 + 0x679),
                             CONCAT31((int3)((uint)iVar2 >> 8),1),*(int **)(unaff_EBP + -8));
  iVar2 = FUN_0045b5b8((int)DAT_0047ee8c,0xc0);
  TControl_set_Top(piVar1,iVar2 - *(int *)(*(int *)(unaff_EBP + -8) + 0x28));
  TControl_set_Width(piVar1,*(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x2c));
  TNewDriveComboBox_set_DirList((int)piVar1,*(int *)(unaff_EBP + -0x10));
  FUN_00471ca4(piVar1,*(undefined4 *)(unaff_EBP + -8),extraout_ECX);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6e],1);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6f],0xc);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6d],
                     CONCAT31((int3)((uint)extraout_EDX >> 8),DAT_0047f230),extraout_ECX_00);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6c],CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                     extraout_ECX_01);
  TForm_set_ActiveControl(DAT_0047ee8c,*(int **)(unaff_EBP + -0xc),extraout_ECX_02);
  FUN_00471c4c();
  TForm_get_Caption(*(int **)(unaff_EBP + -0xc),(int *)(unaff_EBP + -0x18));
  FUN_0042d5b8(*(LPCSTR *)(unaff_EBP + -0x18),(int *)(unaff_EBP + -0x14));
  FUN_004034d4(*(int **)(unaff_EBP + -4),*(undefined4 **)(unaff_EBP + -0x14));
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00472883;
  uStack00000004 = 0x472873;
  FUN_00403484((int *)(unaff_EBP + -0x18));
  uStack00000004 = 0x47287b;
  FUN_00403484((int *)(unaff_EBP + -0x14));
  return;
}


