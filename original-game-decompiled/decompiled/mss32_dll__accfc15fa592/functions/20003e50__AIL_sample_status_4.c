
/* ==== _AIL_sample_status@4 @ 20003e50 ==== 
 * signature: undefined4 __stdcall _AIL_sample_status@4(int param_1)
 * body: 20003e50-20003f20
 */

undefined4 _AIL_sample_status_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x3e50  130  _AIL_sample_status@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20003e94;
    }
  }
  bVar1 = false;
LAB_20003e94:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_sample_status_0x_lX__20034ea8,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000ef00(param_1);
    }
    else {
      uVar3 = FUN_2000cc60(param_1);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x24,&param_1);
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


