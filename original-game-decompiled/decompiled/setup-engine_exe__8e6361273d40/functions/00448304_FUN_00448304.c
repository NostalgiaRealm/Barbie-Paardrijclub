
/* ==== FUN_00448304 @ 00448304 ==== 
 * signature: undefined __register FUN_00448304(int * param_1)
 * body: 00448304-0044840b
 */

void FUN_00448304(int *param_1)

{
  HGDIOBJ h;
  uint uVar1;
  int cchText;
  LPCSTR lpchText;
  undefined4 *in_FS_OFFSET;
  tagRECT *lprc;
  undefined4 uVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  tagRECT local_20;
  HDC local_10;
  char *local_c;
  int *local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = param_1;
  if (((*(byte *)(param_1 + 7) & 2) == 0) && ((char)param_1[0x3f] != '\0')) {
    FUN_0040b150(0,0,param_1[0xb],&local_20.left,0);
    if (0 < local_20.right) {
      local_20.right = local_20.right + -1;
    }
    TForm_get_Caption(local_8,(int *)&local_c);
    if ((local_c == (char *)0x0) ||
       ((((char)local_8[0x41] != '\0' && (*local_c == '&')) && (local_c[1] == '\0')))) {
      FUN_00403600((int *)&local_c,(undefined4 *)(DelphiKnownData_00448455 + 0xb));
    }
    local_10 = GetDC((HWND)0x0);
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffbc;
    h = (HGDIOBJ)FUN_0041a6bc(local_8[0x11]);
    SelectObject(local_10,h);
    uVar1 = FUN_004482e0((int)local_8);
    uVar1 = uVar1 | 0x400;
    lprc = &local_20;
    cchText = FUN_004035f8((int)local_c);
    lpchText = FUN_004037bc(local_c);
    DrawTextA(local_10,lpchText,cchText,lprc,uVar1);
    *in_FS_OFFSET = uVar2;
    ReleaseDC((HWND)0x0,local_10);
    return;
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0044844e;
  pcStack_34 = (code *)0x448446;
  FUN_00403484((int *)&local_c);
  return;
}


