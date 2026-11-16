
/* ==== FUN_00418cea @ 00418cea ==== 
 * signature: undefined __register FUN_00418cea(int * param_1)
 * body: 00418cea-00418ceb
 */

void FUN_00418cea(int *param_1)

{
  LPCSTR lpchText;
  HDC hdc;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int cchText;
  tagRECT *lprc;
  UINT format;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined *puStack_18;
  tagRECT tStack_14;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  (**(code **)(*param_1 + 0x2c))(param_1,&tStack_14);
  tStack_14.left = tStack_14.left + 1;
  TFont_set_Color(*(int **)(param_1[0x3f] + 0xc),-0x7fffffe9,extraout_ECX);
  format = 0x810;
  lprc = &tStack_14;
  cchText = -1;
  TForm_get_Caption(param_1,(int *)&puStack_18);
  lpchText = FUN_004037bc(puStack_18);
  hdc = (HDC)FUN_0041b52c((int *)param_1[0x3f]);
  DrawTextA(hdc,lpchText,cchText,lprc,format);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00418d76;
  pcStack_2c = (code *)0x418d6e;
  FUN_00403484((int *)&puStack_18);
  return;
}


