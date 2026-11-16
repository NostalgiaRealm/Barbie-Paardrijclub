
/* ==== FUN_00472fa8 @ 00472fa8 ==== 
 * signature: undefined1 __register FUN_00472fa8(uint * param_1, uint * param_2)
 * body: 00472fa8-0047311a
 */

undefined1 FUN_00472fa8(uint *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  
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
                     ((int *)(DelphiKnownData_00447c6c + 0x30),CONCAT31((int3)((uint)uVar3 >> 8),1),
                      piVar1);
  TNewStaticText_set_AutoSize(piVar2,'\0');
  TControl_set_Width(piVar2,piVar1[0xb]);
  uVar3 = FUN_0045b5b8((int)DAT_0047ee8c,0xe);
  TControl_set_Height(piVar2,uVar3);
  TNewStaticText_set_WordWrap(piVar2,'\x01');
  TForm_set_Caption(piVar2,param_1);
  (**(code **)(*piVar2 + 0x3c))(piVar2,piVar1);
  iVar4 = FUN_0045b5c8(DAT_0047ee8c,piVar2);
  piVar2 = TRichEditViewer_virtual_9
                     ((int *)(DelphiKnownData_0044fc68 + 0x30),
                      CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),piVar1);
  iVar5 = FUN_0045b5b8((int)DAT_0047ee8c,0x20);
  TControl_set_Top(piVar2,(iVar5 + iVar4) - piVar1[10]);
  TControl_set_Width(piVar2,piVar1[0xb]);
  iVar5 = FUN_0045b5b8((int)DAT_0047ee8c,0xcd);
  TControl_set_Height(piVar2,iVar5 - iVar4);
  TEdit_set_ReadOnly(piVar2,1);
  TMemo_set_ScrollBars(piVar2,'\x02');
  *(undefined1 *)((int)piVar2 + 0x11b) = 0;
  FUN_00471ca4(piVar2,piVar1,extraout_ECX);
  TRichEditViewer_set_UseRichEdit(piVar2,'\x01');
  FUN_004500b4(piVar2,param_2);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6e],1);
  TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6f],0xc);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6d],
                     CONCAT31((int3)((uint)extraout_EDX_02 >> 8),DAT_0047f230),extraout_ECX_00);
  TLabel_set_Visible((int *)DAT_0047ee8c[0x6c],CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),
                     extraout_ECX_01);
  TForm_set_ActiveControl(DAT_0047ee8c,piVar2,extraout_ECX_02);
  FUN_00471c4c();
  return DAT_0047f22a;
}


