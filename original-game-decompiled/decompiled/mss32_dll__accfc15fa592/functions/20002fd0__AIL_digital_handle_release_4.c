
/* ==== _AIL_digital_handle_release@4 @ 20002fd0 ==== 
 * signature: undefined4 __stdcall _AIL_digital_handle_release@4(int param_1)
 * body: 20002fd0-200030a0
 */

undefined4 _AIL_digital_handle_release_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x2fd0  36  _AIL_digital_handle_release@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20003014;
    }
  }
  bVar1 = false;
LAB_20003014:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_digital_handle_release_0x_lX_20034bf0,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000e480(param_1);
    }
    else {
      uVar3 = FUN_2000c630(param_1);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x11,&param_1);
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


