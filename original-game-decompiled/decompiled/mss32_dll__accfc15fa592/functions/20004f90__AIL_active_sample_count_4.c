
/* ==== _AIL_active_sample_count@4 @ 20004f90 ==== 
 * signature: int __stdcall _AIL_active_sample_count@4(int param_1)
 * body: 20004f90-20005060
 */

int _AIL_active_sample_count_4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x4f90  17  _AIL_active_sample_count@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20004fd4;
    }
  }
  bVar1 = false;
LAB_20004fd4:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_active_sample_count_0x_lX__200351b0,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      iVar2 = FUN_2000ec70(param_1);
    }
    else {
      iVar2 = FUN_2000c8b0(param_1);
    }
  }
  else {
    iVar2 = FUN_20001ef0(0x33,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      FUN_200023b0(iVar2);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return iVar2;
}


