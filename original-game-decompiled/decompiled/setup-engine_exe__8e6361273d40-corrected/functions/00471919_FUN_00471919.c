
/* ==== FUN_00471919 @ 00471919 ==== 
 * signature: undefined __register FUN_00471919(int * param_1, char param_2)
 * body: 00471919-0047191b
 */

void FUN_00471919(int *param_1,char param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  
  if (param_2 != '\0') {
    TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6e],*param_1);
    TNotebook_set_PageIndex((int *)DAT_0047ee8c[0x6f],param_1[1]);
    TLabel_set_Visible((int *)DAT_0047ee8c[0x6d],
                       CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[2]),extraout_ECX);
    TForm_set_Caption((int *)DAT_0047ee8c[0x6d],(uint *)param_1[3]);
    TForm_set_Enabled((int *)DAT_0047ee8c[0x6c],(char)param_1[4]);
    TLabel_set_Visible((int *)DAT_0047ee8c[0x6c],
                       CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                *(undefined1 *)((int)param_1 + 0x11)),extraout_ECX_00);
    TForm_set_Caption((int *)DAT_0047ee8c[0x6c],(uint *)param_1[5]);
    TLabel_set_Visible((int *)DAT_0047ee8c[0x6b],
                       CONCAT31((int3)((uint)extraout_EDX_01 >> 8),(char)param_1[6]),extraout_ECX_01
                      );
    TForm_set_Caption((int *)DAT_0047ee8c[0x6b],(uint *)param_1[7]);
    TLabel_set_Visible((int *)DAT_0047ee8c[0x92],
                       CONCAT31((int3)((uint)extraout_EDX_02 >> 8),(char)param_1[8]),extraout_ECX_02
                      );
    TButton_set_Default((int *)DAT_0047ee8c[0x6c],*(undefined1 *)((int)param_1 + 0x21));
    TForm_set_Caption((int *)DAT_0047ee8c[0x83],(uint *)param_1[9]);
    TForm_set_Caption((int *)DAT_0047ee8c[0x84],(uint *)param_1[10]);
    TForm_set_Color((int *)DAT_0047ee8c[0x6e],param_1[0xb]);
    FUN_0045e25c((int)DAT_0047ee8c,extraout_EDX_03,extraout_ECX_03);
    FUN_0045e2a4(DAT_0047ee8c,extraout_EDX_04,extraout_ECX_04);
  }
  iVar1 = DAT_0047ee8c[0x6d];
  *(int *)(iVar1 + 0x98) = param_1[0xc];
  *(int *)(iVar1 + 0x9c) = param_1[0xd];
  iVar1 = DAT_0047ee8c[0x6c];
  *(int *)(iVar1 + 0x98) = param_1[0xe];
  *(int *)(iVar1 + 0x9c) = param_1[0xf];
  return;
}


