
/* ==== _AIL_release_sample_handle@4 @ 20003350 ==== 
 * signature: undefined __stdcall _AIL_release_sample_handle@4(int param_1)
 * body: 20003350-200033fc
 */

void _AIL_release_sample_handle_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x3350  117  _AIL_release_sample_handle@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20003393;
    }
  }
  bVar1 = false;
LAB_20003393:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_release_sample_handle_0x_lX__20034c8c,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x16,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000c960(param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000ed20(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


