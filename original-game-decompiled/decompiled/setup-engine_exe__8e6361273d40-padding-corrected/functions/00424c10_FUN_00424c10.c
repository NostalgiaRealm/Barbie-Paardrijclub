
/* ==== FUN_00424c10 @ 00424c10 ==== 
 * signature: uint __register FUN_00424c10(int param_1, uint param_2, ULONG_PTR param_3)
 * body: 00424c10-00424ca8
 */

uint FUN_00424c10(int param_1,uint param_2,ULONG_PTR param_3)

{
  LPCSTR lpszHelp;
  BOOL BVar1;
  uint uVar2;
  HWND hWndMain;
  char local_10 [4];
  
  uVar2 = 0;
  local_10[0] = '\x01';
  if (*(short *)(param_1 + 0x9e) != 0) {
    uVar2 = (**(code **)(param_1 + 0x9c))(*(undefined4 *)(param_1 + 0xa0),param_2,param_3,local_10);
  }
  if (local_10[0] != '\0') {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (*(char *)(param_1 + 0x7e) == '\0') {
        PostMessageA(*(HWND *)(param_1 + 0x20),0xb01f,param_2 & 0xffff,param_3);
      }
    }
    else {
      hWndMain = (HWND)0x0;
      if (*(int **)(param_1 + 0x28) != (int *)0x0) {
        hWndMain = (HWND)FUN_004186b4(*(int **)(param_1 + 0x28));
      }
      uVar2 = param_2 & 0xffff;
      lpszHelp = FUN_004037bc(*(undefined **)(param_1 + 0x30));
      BVar1 = WinHelpA(hWndMain,lpszHelp,uVar2,param_3);
      uVar2 = (uint)(BVar1 != 0);
    }
  }
  return uVar2;
}


