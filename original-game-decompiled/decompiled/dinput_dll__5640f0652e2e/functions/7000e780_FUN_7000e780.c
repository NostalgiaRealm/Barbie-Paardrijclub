
/* ==== FUN_7000e780 @ 7000e780 ==== 
 * signature: int __stdcall FUN_7000e780(HKEY param_1, LPCSTR param_2, LPWSTR param_3, uint * param_4)
 * body: 7000e780-7000e839
 */

int FUN_7000e780(HKEY param_1,LPCSTR param_2,LPWSTR param_3,uint *param_4)

{
  int iVar1;
  uint local_108;
  BYTE local_104 [260];
  
  local_108 = *param_4 >> 1;
  iVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,local_104,&local_108);
  if (iVar1 == 0) {
    iVar1 = MultiByteToWideChar(0,0,(LPCSTR)local_104,-1,param_3,*param_4 >> 1);
    *param_4 = iVar1 * 2;
    if ((iVar1 == 0) && (local_104[0] != '\0')) {
      iVar1 = 0xea;
    }
    else {
      iVar1 = 0;
    }
  }
  if (iVar1 == 0xea) {
    if (*param_4 != 0) {
      *(undefined2 *)(((*param_4 & 0xfffffffe) - 2) + (int)param_3) = 0;
    }
  }
  else if ((iVar1 != 0) && (*param_3 = L'\0', iVar1 == 2)) {
    iVar1 = 0;
  }
  return iVar1;
}


