
/* ==== _AIL_register_beat_callback@8 @ 20006890 ==== 
 * signature: undefined4 __stdcall _AIL_register_beat_callback@8(int param_1, undefined4 param_2)
 * body: 20006890-20006956
 */

undefined4 _AIL_register_beat_callback_8(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x6890  107  _AIL_register_beat_callback@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200068d4;
    }
  }
  bVar1 = false;
LAB_200068d4:
  uVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_register_beat_callback_0x_lX_200356a8,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20013030(param_1,uVar3);
  }
  else {
    uVar3 = FUN_20001ef0(0x6b,&param_1);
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


