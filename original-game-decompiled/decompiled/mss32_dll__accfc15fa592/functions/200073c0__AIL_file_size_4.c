
/* ==== _AIL_file_size@4 @ 200073c0 ==== 
 * signature: DWORD __stdcall _AIL_file_size@4(LPCSTR param_1)
 * body: 200073c0-20007480
 */

DWORD _AIL_file_size_4(LPCSTR param_1)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  
                    /* 0x73c0  43  _AIL_file_size@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20007404;
    }
  }
  bVar1 = false;
LAB_20007404:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_file_size__s__20035914,param_1);
  }
  if (DAT_20034418 == 0) {
    DVar3 = FUN_2000b4d0(param_1);
  }
  else {
    DVar3 = FUN_20001ef0(3,(int *)&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200023b0(DVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return DVar3;
}


