
/* ==== _AIL_XMIDI_master_volume@4 @ 20006180 ==== 
 * signature: undefined4 __stdcall _AIL_XMIDI_master_volume@4(int param_1)
 * body: 20006180-20006240
 */

undefined4 _AIL_XMIDI_master_volume_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x6180  16  _AIL_XMIDI_master_volume@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200061c4;
    }
  }
  bVar1 = false;
LAB_200061c4:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_XMIDI_master_volume_0x_X__20035544,param_1)
    ;
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20012be0(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x48,&param_1);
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


