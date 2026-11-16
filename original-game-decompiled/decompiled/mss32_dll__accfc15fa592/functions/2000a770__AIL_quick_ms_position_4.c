
/* ==== _AIL_quick_ms_position@4 @ 2000a770 ==== 
 * signature: undefined4 __stdcall _AIL_quick_ms_position@4(int param_1)
 * body: 2000a770-2000a830
 */

undefined4 _AIL_quick_ms_position_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xa770  75  _AIL_quick_ms_position@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_2000a7b4;
    }
  }
  bVar1 = false;
LAB_2000a7b4:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_quick_ms_position_0x_lX__20036274,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20018840(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x8c,&param_1);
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


