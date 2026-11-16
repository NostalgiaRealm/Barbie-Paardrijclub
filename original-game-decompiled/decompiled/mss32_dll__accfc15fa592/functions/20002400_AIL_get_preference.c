
/* ==== AIL_get_preference @ 20002400 ==== 
 * signature: undefined4 __stdcall AIL_get_preference(int param_1)
 * body: 20002400-200024c0
 */

undefined4 AIL_get_preference(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x2400  1  AIL_get_preference
                       0x2400  49  _AIL_get_preference@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002444;
    }
  }
  bVar1 = false;
LAB_20002444:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_get_preference__ld__20034a0c,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20001020(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(8,&param_1);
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


