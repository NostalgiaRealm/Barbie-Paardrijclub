
/* ==== FUN_0047311c @ 0047311c ==== 
 * signature: undefined __register FUN_0047311c(uint * param_1, uint * param_2, int param_3, int param_4)
 * body: 0047311c-004732cd
 */

void FUN_0047311c(uint *param_1,uint *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  
  if (DAT_0047f228 == '\0') {
    FUN_00471b6c();
    uVar3 = extraout_EDX;
  }
  else {
    FUN_00471bf8();
    uVar3 = extraout_EDX_00;
  }
  piVar1 = (int *)DAT_0047ee8c[0xa3];
  piVar2 = TNewStaticText_virtual_9
                     ((int *)(DelphiKnownData_00447c67 + 0x35),CONCAT31((int3)((uint)uVar3 >> 8),1),
                      piVar1);
  TNewStaticText_set_AutoSize(piVar2,'\0');
  TControl_set_Width(piVar2,piVar1[0xb]);
  TControl_set_Height(piVar2,*(undefined4 *)(DAT_0047ee8c[0x93] + 0x30));
  TNewStaticText_set_WordWrap(piVar2,*(char *)(DAT_0047ee8c[0x93] + 0x105));
  TForm_set_Caption(piVar2,param_1);
  (**(code **)(*piVar2 + 0x3c))(piVar2,piVar1);
  piVar2 = TNewPathLabel_virtual_9
                     ((int *)(DelphiKnownData_0044c3b7 + 0xbf9),
                      CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),piVar1);
  TControl_set_Top(piVar2,*(int *)(DAT_0047ee8c[0x94] + 0x28) - piVar1[10]);
  TControl_set_Width(piVar2,piVar1[0xb]);
  TControl_set_Height(piVar2,*(undefined4 *)(DAT_0047ee8c[0x94] + 0x30));
  TForm_set_Caption(piVar2,param_2);
  (**(code **)(*piVar2 + 0x3c))(piVar2,piVar1);
  piVar2 = TNewProgressBar_virtual_9
                     ((int *)(DelphiKnownData_0044f9af + 0x35),
                      CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),piVar1);
  TControl_set_Top(piVar2,*(int *)(DAT_0047ee8c[0x95] + 0x28) - piVar1[10]);
  TControl_set_Width(piVar2,piVar1[0xb]);
  TControl_set_Height(piVar2,*(undefined4 *)(DAT_0047ee8c[0x95] + 0x30));
  (**(code **)(*piVar2 + 0x3c))(piVar2,piVar1);
  TNewProgressBar_set_Max(piVar2,param_4);
  TNewProgressBar_set_Position(piVar2,param_3);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6e],1);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6f],0xc);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6d],0,extraout_ECX);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6c],0,extraout_ECX_00);
  (**(code **)(*DAT_0047ee8c + 0x50))();
  return;
}


