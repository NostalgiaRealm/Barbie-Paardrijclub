
/* ==== FUN_10002920 @ 10002920 ==== 
 * signature: undefined __cdecl FUN_10002920(LPCSTR param_1, undefined4 * param_2, int param_3)
 * body: 10002920-100029a5
 */

void __cdecl FUN_10002920(LPCSTR param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *lpString2;
  CHAR local_800 [1024];
  CHAR local_400 [1024];
  
  iVar2 = lstrlenA(param_1);
  if (param_1[iVar2 + -1] == '\\') {
    lpString2 = &DAT_100084b4;
  }
  else {
    lpString2 = s__s__s_100084bc;
  }
  lstrcpyA(local_800,lpString2);
  if (0 < param_3) {
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      wsprintfA(local_400,local_800,param_1,uVar1);
      DeleteFileA(local_400);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


