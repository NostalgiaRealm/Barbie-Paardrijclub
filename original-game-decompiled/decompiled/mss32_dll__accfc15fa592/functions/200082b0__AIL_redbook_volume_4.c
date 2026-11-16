
/* ==== _AIL_redbook_volume@4 @ 200082b0 ==== 
 * signature: uint __stdcall _AIL_redbook_volume@4(int param_1)
 * body: 200082b0-20008370
 */

uint _AIL_redbook_volume_4(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
                    /* 0x82b0  101  _AIL_redbook_volume@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200082f4;
    }
  }
  bVar1 = false;
LAB_200082f4:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_volume_0x_lX__20035b54,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20017b70(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x7c,&param_1);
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


