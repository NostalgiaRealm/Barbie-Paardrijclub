
/* ==== _AIL_redbook_close@4 @ 20007870 ==== 
 * signature: undefined __stdcall _AIL_redbook_close@4(MCIDEVICEID * param_1)
 * body: 20007870-20007904
 */

void _AIL_redbook_close_4(MCIDEVICEID *param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x7870  85  _AIL_redbook_close@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200078b3;
    }
  }
  bVar1 = false;
LAB_200078b3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_close_0x_lX__200359ac,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x6f,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200176a0(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


