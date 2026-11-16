
/* ==== _AIL_digital_handle_reacquire@4 @ 200030b0 ==== 
 * signature: undefined4 __stdcall _AIL_digital_handle_reacquire@4(int param_1)
 * body: 200030b0-20003180
 */

undefined4 _AIL_digital_handle_reacquire_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x30b0  35  _AIL_digital_handle_reacquire@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200030f4;
    }
  }
  bVar1 = false;
LAB_200030f4:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_digital_handle_reacquire_0x__20034c14,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000e5f0(param_1);
    }
    else {
      uVar3 = FUN_2000c720(param_1);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x12,&param_1);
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


