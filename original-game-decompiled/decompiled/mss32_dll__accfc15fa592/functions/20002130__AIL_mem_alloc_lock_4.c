
/* ==== _AIL_mem_alloc_lock@4 @ 20002130 ==== 
 * signature: LPVOID __stdcall _AIL_mem_alloc_lock@4(SIZE_T param_1)
 * body: 20002130-200021ed
 */

LPVOID _AIL_mem_alloc_lock_4(SIZE_T param_1)

{
  bool bVar1;
  int iVar2;
  LPVOID pvVar3;
  
                    /* 0x2130  59  _AIL_mem_alloc_lock@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002174;
    }
  }
  bVar1 = false;
LAB_20002174:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_mem_alloc_lock__li__20034984,param_1);
  }
  if (DAT_20034418 == 0) {
    pvVar3 = FUN_2000b450(param_1);
  }
  else {
    pvVar3 = (LPVOID)FUN_20001ef0(0,(int *)&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200021f0(pvVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return pvVar3;
}


