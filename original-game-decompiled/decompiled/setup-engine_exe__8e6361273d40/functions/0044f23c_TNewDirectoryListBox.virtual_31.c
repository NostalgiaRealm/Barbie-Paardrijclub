
/* ==== TNewDirectoryListBox.virtual_31 @ 0044f23c ==== 
 * signature: undefined __register TNewDirectoryListBox.virtual_31(int param_1, int param_2, LONG * param_3, byte param_4)
 * body: 0044f23c-0044f362
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_31 */

void TNewDirectoryListBox_virtual_31(int param_1,int param_2,LONG *param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  LPCSTR lpchText;
  HDC hdc;
  int iVar3;
  uint uVar4;
  RECT *pRVar5;
  undefined4 *in_FS_OFFSET;
  tagRECT *lprc;
  int *piVar6;
  UINT format;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined *local_34;
  tagRECT local_30;
  RECT local_20;
  int *local_10;
  int local_c;
  int local_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_34 = (undefined *)0x0;
  pRVar5 = &local_20;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    pRVar5->left = *param_3;
    param_3 = param_3 + 1;
    pRVar5 = (RECT *)&pRVar5->top;
  }
  pcStack_48 = thunk_FUN_004030e8;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  local_10 = *(int **)(param_1 + 0x104);
  local_8 = param_2;
  FUN_0041b134(local_10,&local_20);
  local_c = 0x10;
  iVar3 = local_8 * 4 + 4;
  bVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),local_8);
  piVar6 = *(int **)(param_1 + (uint)bVar1 * 8 + 0x144 + (uint)((param_4 & 1) != 0) * 4);
  if (piVar6 != (int *)0x0) {
    if (bVar1 == 0) {
      iVar3 = FUN_0044e620(*(LPCSTR *)(param_1 + 0x15c));
      iVar3 = iVar3 * 4 + 4;
    }
    local_c = (**(code **)(*piVar6 + 0x20))();
    iVar2 = (**(code **)(*piVar6 + 0x1c))();
    uVar4 = (local_20.top + local_20.bottom) - iVar2;
    iVar2 = (int)uVar4 >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((uVar4 & 1) != 0);
    }
    FUN_0041b00c(local_10,local_20.left + iVar3,iVar2,piVar6);
  }
  FUN_0040b150(local_20.left + local_c + iVar3 + 4,local_20.top,local_20.right,&local_30.left,
               local_20.bottom);
  format = 0x824;
  lprc = &local_30;
  iVar3 = -1;
  (**(code **)(**(int **)(param_1 + 0xfc) + 0xc))(*(int **)(param_1 + 0xfc),local_8,&local_34);
  lpchText = FUN_004037bc(local_34);
  hdc = (HDC)FUN_0041b52c(local_10);
  DrawTextA(hdc,lpchText,iVar3,lprc,format);
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_0044f36a;
  pcStack_48 = (code *)0x44f362;
  FUN_00403484((int *)&local_34);
  return;
}


