
/* ==== FUN_00465728 @ 00465728 ==== 
 * signature: undefined __register FUN_00465728(void)
 * body: 00465728-004657d4
 */

void FUN_00465728(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00402ef4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  piVar1 = (int *)FUN_00409084();
  uVar2 = FUN_00402c24(piVar1,0x406760);
  if ((char)uVar2 == '\0') {
    DAT_0047f174 = 4;
    FUN_00424a80(DAT_0047e624,0);
    pcStackY_14 = (code *)0x46576f;
    FUN_0042cd18(DAT_0047ed88,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),3),0);
  }
  else {
    DAT_0047f174 = 5;
  }
  if (*(char *)(unaff_EBP + -0x20) == '\0') {
    pcStackY_14 = thunk_FUN_00402ef4;
    uStackY_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_18;
    FUN_004609b8(DAT_0047edd4);
    TLabel_set_Visible((int *)DAT_0047ee8c[0x95],0,extraout_ECX_00);
    TForm_set_Enabled((int *)DAT_0047ee8c[0x6b],'\0');
    (**(code **)(*DAT_0047ee8c + 0x50))();
    *in_FS_OFFSET = uStackY_18;
    FUN_004657df();
    return;
  }
  *in_FS_OFFSET = uStack_c;
  FUN_0046585a();
  return;
}


