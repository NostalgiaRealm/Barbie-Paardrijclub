
/* ==== FUN_00472e9c @ 00472e9c ==== 
 * signature: undefined1 __register FUN_00472e9c(uint * param_1, byte param_2)
 * body: 00472e9c-00472fa7
 */

undefined1 FUN_00472e9c(uint *param_1,byte param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  
  if (DAT_0047f228 == '\0') {
    FUN_00471b6c();
    uVar4 = extraout_EDX;
  }
  else {
    FUN_00471bf8();
    uVar4 = extraout_EDX_00;
  }
  piVar1 = (int *)DAT_0047ee8c[0xa3];
  piVar3 = TNewStaticText_virtual_9
                     ((int *)(DelphiKnownData_00447c67 + 0x35),CONCAT31((int3)((uint)uVar4 >> 8),1),
                      piVar1);
  TNewStaticText_set_AutoSize(piVar3,'\0');
  TControl_set_Width(piVar3,piVar1[0xb]);
  uVar4 = FUN_0045b5b8((int)DAT_0047ee8c,0xe);
  TControl_set_Height(piVar3,uVar4);
  TNewStaticText_set_WordWrap(piVar3,'\x01');
  TForm_set_Caption(piVar3,param_1);
  (**(code **)(*piVar3 + 0x3c))(piVar3,piVar1);
  FUN_0045b5c8(DAT_0047ee8c,piVar3);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6e],1);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6f],0xc);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6d],
                     CONCAT31((int3)((uint)extraout_EDX_01 >> 8),param_2 & DAT_0047f230),
                     extraout_ECX);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6c],CONCAT31((int3)((uint)extraout_EDX_02 >> 8),param_2),
                     extraout_ECX_00);
  if (param_2 == 0) {
    (**(code **)(*DAT_0047ee8c + 0x50))();
    uVar2 = 1;
  }
  else {
    TForm_set_ActiveControl(DAT_0047ee8c,(int *)DAT_0047ee8c[0x6c],extraout_ECX_01);
    FUN_00471c4c();
    uVar2 = DAT_0047f22a;
  }
  return uVar2;
}


