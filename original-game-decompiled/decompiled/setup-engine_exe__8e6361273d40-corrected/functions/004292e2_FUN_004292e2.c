
/* ==== FUN_004292e2 @ 004292e2 ==== 
 * signature: undefined __register FUN_004292e2(int * param_1, LPRECT param_2, ushort param_3)
 * body: 004292e2-004292e3
 */

void FUN_004292e2(int *param_1,LPRECT param_2,ushort param_3)

{
  int cchText;
  LPCSTR lpchText;
  HDC hdc;
  undefined4 extraout_ECX;
  uint format;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *pcStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x58))(param_1,&pcStack_8);
  if (((param_3 & 0x400) != 0) &&
     ((pcStack_8 == (char *)0x0 ||
      (((*(char *)((int)param_1 + 0xb3) != '\0' && (*pcStack_8 == '&')) && (pcStack_8[1] == '\0'))))
     )) {
    FUN_00403600((int *)&pcStack_8,(undefined4 *)(DelphiMetadata_004293c0 + 8));
  }
  if (*(char *)((int)param_1 + 0xb3) == '\0') {
    param_3 = param_3 | 0x800;
  }
  format = (uint)param_3;
  TCanvas_set_Font(param_1[0x2a]);
  if ((char)param_1[0xe] == '\0') {
    TFont_set_Color(*(int **)(param_1[0x2a] + 0xc),-0x7fffffef,extraout_ECX);
  }
  cchText = FUN_004035f8((int)pcStack_8);
  lpchText = FUN_004037bc(pcStack_8);
  hdc = (HDC)FUN_0041b52c((int *)param_1[0x2a]);
  DrawTextA(hdc,lpchText,cchText,param_2,format);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004293b8;
  pcStack_1c = (code *)0x4293b0;
  FUN_00403484((int *)&pcStack_8);
  return;
}


