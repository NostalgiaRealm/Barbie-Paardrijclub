
/* ==== _AIL_sample_user_data@8 @ 20004eb0 ==== 
 * signature: undefined4 __stdcall _AIL_sample_user_data@8(int param_1, int param_2)
 * body: 20004eb0-20004f86
 */

undefined4 _AIL_sample_user_data_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x4eb0  131  _AIL_sample_user_data@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20004ef4;
    }
  }
  bVar1 = false;
LAB_20004ef4:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_sample_user_data_0x_lX__lu__2003518c,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000f510(param_1,iVar2);
    }
    else {
      uVar3 = FUN_2000d0d0(param_1,iVar2);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x32,&param_1);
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


