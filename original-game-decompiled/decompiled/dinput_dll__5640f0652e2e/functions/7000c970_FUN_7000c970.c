
/* ==== FUN_7000c970 @ 7000c970 ==== 
 * signature: uint __stdcall FUN_7000c970(int * param_1, FARPROC param_2, undefined4 param_3)
 * body: 7000c970-7000c9e7
 */

uint FUN_7000c970(int *param_1,FARPROC param_2,undefined4 param_3)

{
  LPCWSTR lpString;
  WCHAR WVar1;
  uint uVar2;
  int iVar3;
  WCHAR *local_4;
  
  uVar2 = FUN_70007a20(param_1,0x7000c5cc);
  if ((-1 < (int)uVar2) && (uVar2 = FUN_70008470(param_2), -1 < (int)uVar2)) {
    iVar3 = FUN_7000c850(param_1,&local_4);
    if (-1 < iVar3) {
      WVar1 = *local_4;
      lpString = local_4;
      while ((WVar1 != L'\0' && (iVar3 = (*param_2)(lpString,param_3), iVar3 != 0))) {
        iVar3 = lstrlenW(lpString);
        lpString = lpString + iVar3 + 1;
        WVar1 = *lpString;
      }
      FUN_70007a40(0,&local_4);
    }
    uVar2 = 0;
  }
  return uVar2;
}


