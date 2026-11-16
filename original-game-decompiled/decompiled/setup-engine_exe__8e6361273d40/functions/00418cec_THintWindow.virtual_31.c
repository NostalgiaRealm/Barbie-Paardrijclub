
/* ==== THintWindow.virtual_31 @ 00418cec ==== 
 * signature: undefined __register THintWindow.virtual_31(int * param_1)
 * body: 00418cec-00418d6e
 * note: Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_31 */

void THintWindow_virtual_31(int *param_1)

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
  undefined *local_18;
  tagRECT local_14;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_18 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_14);
  local_14.left = local_14.left + 1;
  TFont_set_Color(*(int **)(param_1[0x3f] + 0xc),-0x7fffffe9,extraout_ECX);
  format = 0x810;
  lprc = &local_14;
  cchText = -1;
  TForm_get_Caption(param_1,(int *)&local_18);
  lpchText = FUN_004037bc(local_18);
  hdc = (HDC)FUN_0041b52c((int *)param_1[0x3f]);
  DrawTextA(hdc,lpchText,cchText,lprc,format);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00418d76;
  pcStack_2c = (code *)0x418d6e;
  FUN_00403484((int *)&local_18);
  return;
}


