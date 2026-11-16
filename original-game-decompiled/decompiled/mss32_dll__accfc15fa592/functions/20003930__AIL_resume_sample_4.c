
/* ==== _AIL_resume_sample@4 @ 20003930 ==== 
 * signature: undefined __stdcall _AIL_resume_sample@4(int param_1)
 * body: 20003930-200039dc
 */

void _AIL_resume_sample_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x3930  120  _AIL_resume_sample@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20003973;
    }
  }
  bVar1 = false;
LAB_20003973:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_resume_sample_0x_lX__20034db0,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x1d,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000cfa0(param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000f330(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


