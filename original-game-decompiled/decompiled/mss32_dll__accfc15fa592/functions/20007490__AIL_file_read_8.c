
/* ==== _AIL_file_read@8 @ 20007490 ==== 
 * signature: DWORD * __stdcall _AIL_file_read@8(LPCSTR param_1, DWORD * param_2)
 * body: 20007490-20007556
 */

DWORD * _AIL_file_read_8(LPCSTR param_1,DWORD *param_2)

{
  bool bVar1;
  int iVar2;
  DWORD *pDVar3;
  
                    /* 0x7490  42  _AIL_file_read@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200074d4;
    }
  }
  bVar1 = false;
LAB_200074d4:
  pDVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_file_read__s_0x_lX__20035928,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    pDVar3 = FUN_2000b540(param_1,pDVar3);
  }
  else {
    pDVar3 = (DWORD *)FUN_20001ef0(4,(int *)&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200021f0(pDVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return pDVar3;
}


