
/* ==== TEdit.set_PasswordChar @ 00429854 ==== 
 * signature: undefined __register TEdit.set_PasswordChar(int * param_1, char param_2)
 * body: 00429854-004298d2
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_PasswordChar
 */

/* Independently verified entry; input bytes unchanged. Evidence: TEdit.set_PasswordChar */

void TEdit_set_PasswordChar(int *param_1,char param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  undefined *puVar2;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  LPARAM lParam;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_2 != *(char *)((int)param_1 + 0x101)) {
    *(char *)((int)param_1 + 0x101) = param_2;
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = (uint)*(byte *)((int)param_1 + 0x101);
      Msg = 0xcc;
      hWnd = (HWND)FUN_004186b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
      TForm_get_Caption(param_1,(int *)&local_8);
      puVar2 = FUN_004037bc(local_8);
      FUN_00414f98(param_1,puVar2);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004298da;
  pcStack_1c = (code *)0x4298d2;
  FUN_00403484((int *)&local_8);
  return;
}


