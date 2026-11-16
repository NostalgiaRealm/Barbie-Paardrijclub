
/* ==== _AIL_sample_pan@4 @ 200040f0 ==== 
 * signature: undefined4 __stdcall _AIL_sample_pan@4(int param_1)
 * body: 200040f0-200041c0
 */

undefined4 _AIL_sample_pan_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x40f0  127  _AIL_sample_pan@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20004134;
    }
  }
  bVar1 = false;
LAB_20004134:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_sample_pan_0x_lX__20034f04,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000f070(param_1);
    }
    else {
      uVar3 = FUN_2000cd90(param_1);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x27,&param_1);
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


