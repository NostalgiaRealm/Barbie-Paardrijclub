
/* ==== FUN_00471a54 @ 00471a54 ==== 
 * signature: undefined __register FUN_00471a54(void)
 * body: 00471a54-00471b5e
 */

void FUN_00471a54(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  TForm_set_Caption(*(int **)(DAT_0047ee8c + 0x28c),(uint *)0x0);
  DAT_0047f230 = 1;
  TForm_set_Caption(*(int **)(DAT_0047ee8c + 0x1b4),DAT_0047eb8c);
  TForm_set_Enabled(*(int **)(DAT_0047ee8c + 0x1b0),'\x01');
  TForm_set_Caption(*(int **)(DAT_0047ee8c + 0x1b0),DAT_0047eba0);
  TLabel_set_Visible(*(int **)(DAT_0047ee8c + 0x1ac),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                     extraout_ECX);
  TForm_set_Caption(*(int **)(DAT_0047ee8c + 0x1ac),DAT_0047eb94);
  TLabel_set_Visible(*(int **)(DAT_0047ee8c + 0x248),
                     CONCAT31((int3)((uint)extraout_EDX_00 >> 8),DAT_0047eb88 != 0),extraout_ECX_00)
  ;
  TButton_set_Default(*(int **)(DAT_0047ee8c + 0x1b0),1);
  TForm_set_Caption(*(int **)(DAT_0047ee8c + 0x20c),(uint *)(DelphiKnownData_00471b60 + 8));
  TForm_set_Caption(*(int **)(DAT_0047ee8c + 0x210),(uint *)(DelphiKnownData_00471b60 + 8));
  TForm_set_Color(*(int **)(DAT_0047ee8c + 0x1b8),-0x7ffffff1);
  iVar1 = *(int *)(DAT_0047ee8c + 0x1b4);
  *(undefined4 *)(iVar1 + 0x9c) = 0x47177c;
  *(code **)(iVar1 + 0x98) = FUN_00471788;
  iVar1 = *(int *)(DAT_0047ee8c + 0x1b0);
  *(undefined4 *)(iVar1 + 0x9c) = 0x47177c;
  *(code **)(iVar1 + 0x98) = FUN_00471790;
  return;
}


