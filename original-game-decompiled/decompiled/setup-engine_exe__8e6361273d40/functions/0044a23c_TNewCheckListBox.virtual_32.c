
/* ==== TNewCheckListBox.virtual_32 @ 0044a23c ==== 
 * signature: undefined __register TNewCheckListBox.virtual_32(int * param_1, int param_2, int * param_3)
 * body: 0044a23c-0044a3d8
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.virtual_32
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.virtual_32 */

void TNewCheckListBox_virtual_32(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  HWND hWnd;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  LPCSTR lpchText;
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  tagRECT *lprc;
  LPARAM lParam;
  int *piStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined *local_28;
  tagRECT local_24;
  uint local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  puStack_38 = &stack0xfffffffc;
  local_28 = (undefined *)0x0;
  pcStack_3c = thunk_FUN_004030e8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_c = param_3;
  local_8 = param_2;
  if (*(short *)((int)param_1 + 0x132) == 0) {
    piVar1 = (int *)param_1[0x41];
    piStack_44 = (int *)0x44a298;
    iVar2 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
    if (iVar2 != 0) {
      if (DAT_0047e758 == '\0') {
        local_14 = 0;
      }
      else {
        lParam = 0;
        wParam = 0;
        Msg = 0x129;
        hWnd = (HWND)FUN_0041b52c(piVar1);
        local_14 = SendMessageA(hWnd,Msg,wParam,lParam);
      }
      FUN_0042c4f4(param_1,local_8,&local_24);
      uVar3 = (uint)*(byte *)(iVar2 + 9);
      if (*(char *)(iVar2 + 8) != '\0') {
        uVar3 = uVar3 + 1;
      }
      local_24.left = local_24.left + (param_1[0x56] * 2 + param_1[0x52]) * uVar3;
      if (*(int *)(iVar2 + 0x14) == 0) {
        local_24.right = local_24.right - param_1[0x56];
      }
      else {
        LVar4 = FUN_0041b3c4(piVar1,*(undefined **)(iVar2 + 0x14));
        local_24.right = local_24.right - (LVar4 + param_1[0x56] * 2);
      }
      if ((char)param_1[0x5c] == '\0') {
        local_24.left = local_24.left + 1;
      }
      local_10 = 0x510;
      if (((char)param_1[0x5c] == '\0') || (*(char *)(iVar2 + 8) == '\0')) {
        local_10 = 0xd10;
      }
      if ((local_14 & 2) != 0) {
        local_10 = local_10 | 0x100000;
      }
      lprc = &local_24;
      uVar3 = local_10;
      (**(code **)(*(int *)param_1[0x3f] + 0xc))((int *)param_1[0x3f],local_8,&local_28);
      iVar5 = FUN_004035f8((int)local_28);
      (**(code **)(*(int *)param_1[0x3f] + 0xc))((int *)param_1[0x3f],local_8,&local_28);
      lpchText = FUN_004037bc(local_28);
      hdc = (HDC)FUN_0041b52c((int *)param_1[0x41]);
      iVar5 = DrawTextA(hdc,lpchText,iVar5,lprc,uVar3);
      *(int *)(iVar2 + 0x38) = iVar5;
      if (*(int *)(iVar2 + 0x38) < param_1[0x55]) {
        *local_c = param_1[0x55];
      }
      else {
        *local_c = *(int *)(iVar2 + 0x38) + 4;
      }
    }
  }
  else {
    puStack_38 = &stack0xfffffffc;
    (*(code *)param_1[0x4c])(param_1[0x4d],param_1,param_2);
    piStack_44 = param_3;
  }
  *in_FS_OFFSET = piStack_44;
  pcStack_3c = FUN_0044a3e0;
  uStack_40 = 0x44a3d8;
  FUN_00403484((int *)&local_28);
  return;
}


