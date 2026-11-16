
/* ==== _AIL_mem_free_lock@4 @ 20002240 ==== 
 * signature: undefined __stdcall _AIL_mem_free_lock@4(LPCVOID param_1)
 * body: 20002240-200022d4
 */

void _AIL_mem_free_lock_4(LPCVOID param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2240  60  _AIL_mem_free_lock@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002283;
    }
  }
  bVar1 = false;
LAB_20002283:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_mem_free_lock_0x_lX__200349b8,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(1,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000b490(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


