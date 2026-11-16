
/* ==== _AIL_midiOutClose@4 @ 20005450 ==== 
 * signature: undefined __stdcall _AIL_midiOutClose@4(LPCVOID param_1)
 * body: 20005450-200054e4
 */

void _AIL_midiOutClose_4(LPCVOID param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x5450  62  _AIL_midiOutClose@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20005493;
    }
  }
  bVar1 = false;
LAB_20005493:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_midiOutClose_0x_lX__200352b4,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x36,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20011b60(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


