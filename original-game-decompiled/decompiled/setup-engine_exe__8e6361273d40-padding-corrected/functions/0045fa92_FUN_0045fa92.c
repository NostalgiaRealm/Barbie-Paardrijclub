
/* ==== FUN_0045fa92 @ 0045fa92 ==== 
 * signature: undefined __register FUN_0045fa92(int param_1)
 * body: 0045fa92-0045fa93
 */

void FUN_0045fa92(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  piVar1 = *(int **)(param_1 + 0x1d0);
  bVar2 = TCheckBox_get_Checked(*(int *)(param_1 + 0x1d4));
  TForm_set_Enabled(piVar1,!bVar2);
  TForm_set_Color(piVar1,*(int *)(&DAT_0047cff8 + (uint)*(byte *)(piVar1 + 0xe) * 4));
  piVar1 = *(int **)(param_1 + 0x1d8);
  bVar2 = TCheckBox_get_Checked(*(int *)(param_1 + 0x1d4));
  TForm_set_Enabled(piVar1,!bVar2);
  TForm_set_Color(piVar1,*(int *)(&DAT_0047cff8 + (uint)*(byte *)(piVar1 + 0xe) * 4));
  if ((char)piVar1[0xe] == '\0') {
    FUN_0042c278(piVar1,0xffffffff);
  }
  return;
}


