
/* ==== FUN_2bf66110 @ 2bf66110 ==== 
 * signature: undefined __cdecl FUN_2bf66110(int * param_1, HWND param_2, int param_3)
 * body: 2bf66110-2bf66282
 */

void __cdecl FUN_2bf66110(int *param_1,HWND param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  HINSTANCE hInstance;
  int iVar3;
  LPCSTR lpString;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  iVar1 = *param_1;
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  iVar3 = LoadStringA(hInstance,(-(uint)(param_3 == 0) & 0x1e) + 0x17e8,local_100,0x100);
  if (iVar3 == 0) {
    local_200[0] = '\0';
  }
  else {
    wsprintfA(local_200,local_100,param_1[0x4e] + 1);
  }
  lpString = local_200;
  if ((param_1[3] & 4U) != 0) {
    iVar3 = (param_1[0x1b] * 8 + -0x60) * 0xf;
    FUN_2bf66290(param_2,0x301a,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0xc + iVar3));
    FUN_2bf66290(param_2,0x301b,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x10 + iVar3));
    FUN_2bf66290(param_2,0x302f,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x14 + iVar3));
    FUN_2bf66290(param_2,0x303c,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x18 + iVar3));
    FUN_2bf66290(param_2,0x303e,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x1c + iVar3));
    FUN_2bf66290(param_2,0x301c,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x20 + iVar3));
    if (param_3 == 0) {
      FUN_2bf66290(param_2,0x2007,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x38 + iVar3));
      pcVar2 = *(char **)(*(int *)(iVar1 + 4) + 0x3c + iVar3);
      if (*pcVar2 != '\0') {
        lpString = pcVar2;
      }
    }
    else {
      pcVar2 = *(char **)(*(int *)(iVar1 + 4) + 0x34 + iVar3);
      if (*pcVar2 != '\0') {
        lpString = pcVar2;
      }
    }
  }
  if (*lpString != '\0') {
    SetWindowTextA(param_2,lpString);
  }
  return;
}


