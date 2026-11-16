
/* ==== _AIL_release_all_timers@0 @ 20002d90 ==== 
 * signature: undefined __stdcall _AIL_release_all_timers@0(void)
 * body: 20002d90-20002e13
 */

void _AIL_release_all_timers_0(void)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2d90  115  _AIL_release_all_timers@0 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002dd3;
    }
  }
  bVar1 = false;
LAB_20002dd3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_release_all_timers___20034b8c);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x66,(int *)0x0);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20001780();
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


