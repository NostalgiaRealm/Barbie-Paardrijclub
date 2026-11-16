
/* ==== _AIL_stop_sample@4 @ 20003880 ==== 
 * signature: undefined __stdcall _AIL_stop_sample@4(int param_1)
 * body: 20003880-2000392c
 */

void _AIL_stop_sample_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x3880  186  _AIL_stop_sample@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200038c3;
    }
  }
  bVar1 = false;
LAB_200038c3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_stop_sample_0x_lX__20034d94,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x1c,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000cf80(param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000f2e0(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


