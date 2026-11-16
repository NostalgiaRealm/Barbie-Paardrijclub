
/* ==== FUN_0041c716 @ 0041c716 ==== 
 * signature: undefined __register FUN_0041c716(int * param_1, HICON param_2, char param_3)
 * body: 0041c716-0041c717
 */

void FUN_0041c716(int *param_1,HICON param_2,char param_3)

{
  LONG *pLVar1;
  LPBITMAPINFO ptVar2;
  BOOL BVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uStack_7c;
  code *pcStack_78;
  undefined4 uStack_70;
  undefined4 uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  ICONINFO IStack_48;
  int iStack_34;
  undefined4 uStack_2e;
  undefined2 uStack_2a;
  undefined4 *puStack_28;
  LPBITMAPINFO ptStack_24;
  undefined4 *puStack_20;
  LPBITMAPINFO ptStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  char cStack_5;
  
  cStack_5 = param_3;
  FUN_0040297c(&uStack_2e,6,0);
  FUN_0040297c(&uStack_58,0x10,0);
  uStack_70 = 0x41c750;
  BVar3 = GetIconInfo(param_2,&IStack_48);
  FUN_0041c70c(BVar3);
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  pcStack_78 = (code *)0x41c773;
  FUN_0041c594(IStack_48.hbmMask,(int *)&uStack_c,&uStack_14,2);
  pcStack_78 = (code *)0x41c783;
  FUN_0041c594(IStack_48.hbmColor,(int *)&uStack_10,&uStack_18,0x10);
  ptStack_1c = (LPBITMAPINFO)0x0;
  puStack_20 = (undefined4 *)0x0;
  ptStack_24 = (LPBITMAPINFO)0x0;
  puStack_28 = (undefined4 *)0x0;
  pcStack_78 = thunk_FUN_004030e8;
  uStack_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_7c;
  ptStack_1c = (LPBITMAPINFO)FUN_00406cec(uStack_c);
  puStack_20 = FUN_00406cec(uStack_14);
  ptStack_24 = (LPBITMAPINFO)FUN_00406cec(uStack_10);
  puStack_28 = FUN_00406cec(uStack_18);
  FUN_0041c5e0(IStack_48.hbmMask,(HPALETTE)0x0,ptStack_1c,2,puStack_20);
  uVar4 = 0x10;
  FUN_0041c5e0(IStack_48.hbmColor,(HPALETTE)0x0,ptStack_24,0x10,puStack_28);
  if (cStack_5 != '\0') {
    iStack_34 = uStack_10 + 0x16 + uStack_18 + uStack_14;
    (**(code **)(*param_1 + 4))(param_1,&iStack_34,4);
  }
  uStack_2e._2_2_ = 1;
  uStack_2a = 1;
  (**(code **)(*param_1 + 4))(param_1,&uStack_2e,6);
  ptVar2 = ptStack_24;
  uStack_58._0_1_ = (undefined1)(ptStack_24->bmiHeader).biWidth;
  uStack_58._1_1_ = (undefined1)(ptStack_24->bmiHeader).biHeight;
  uStack_58._2_2_ = (ptStack_24->bmiHeader).biPlanes * (ptStack_24->bmiHeader).biBitCount;
  iStack_50 = uStack_10 + uStack_18 + uStack_14;
  uStack_4c = 0x16;
  (**(code **)(*param_1 + 4))(param_1,&uStack_58,0x10);
  pLVar1 = &(ptVar2->bmiHeader).biHeight;
  *pLVar1 = *pLVar1 + (ptVar2->bmiHeader).biHeight;
  (**(code **)(*param_1 + 4))(param_1,ptStack_24,uStack_10);
  (**(code **)(*param_1 + 4))(param_1,puStack_28,uStack_18);
  (**(code **)(*param_1 + 4))(param_1,puStack_20,uStack_14);
  *in_FS_OFFSET = uVar4;
  FUN_00402668((int)ptStack_24);
  FUN_00402668((int)puStack_28);
  FUN_00402668((int)ptStack_1c);
  FUN_00402668((int)puStack_20);
  return;
}


