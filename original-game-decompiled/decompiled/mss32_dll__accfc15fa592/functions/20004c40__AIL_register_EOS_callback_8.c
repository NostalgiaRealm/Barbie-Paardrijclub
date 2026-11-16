
/* ==== _AIL_register_EOS_callback@8 @ 20004c40 ==== 
 * signature: undefined4 __stdcall _AIL_register_EOS_callback@8(int param_1, undefined4 param_2)
 * body: 20004c40-20004d16
 */

undefined4 _AIL_register_EOS_callback_8(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x4c40  104  _AIL_register_EOS_callback@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20004c84;
    }
  }
  bVar1 = false;
LAB_20004c84:
  uVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_register_EOS_callback_0x_lX__20035108,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000f4d0(param_1,uVar3);
    }
    else {
      uVar3 = FUN_2000d090(param_1,uVar3);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x5a,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200021f0(uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


