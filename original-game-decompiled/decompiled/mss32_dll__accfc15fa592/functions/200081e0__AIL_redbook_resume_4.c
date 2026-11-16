
/* ==== _AIL_redbook_resume@4 @ 200081e0 ==== 
 * signature: undefined4 __stdcall _AIL_redbook_resume@4(MCIDEVICEID * param_1)
 * body: 200081e0-200082a0
 */

undefined4 _AIL_redbook_resume_4(MCIDEVICEID *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x81e0  93  _AIL_redbook_resume@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20008224;
    }
  }
  bVar1 = false;
LAB_20008224:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_resume_0x_lX__20035b38,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20017b40(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x7b,(int *)&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200023b0(uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


