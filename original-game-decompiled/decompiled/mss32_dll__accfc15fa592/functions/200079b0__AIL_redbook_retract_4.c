
/* ==== _AIL_redbook_retract@4 @ 200079b0 ==== 
 * signature: undefined __stdcall _AIL_redbook_retract@4(MCIDEVICEID * param_1)
 * body: 200079b0-20007a44
 */

void _AIL_redbook_retract_4(MCIDEVICEID *param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x79b0  94  _AIL_redbook_retract@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200079f3;
    }
  }
  bVar1 = false;
LAB_200079f3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_retract_0x_lX__200359e4,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x71,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20017740(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


