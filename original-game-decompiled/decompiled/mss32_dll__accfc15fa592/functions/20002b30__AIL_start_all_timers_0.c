
/* ==== _AIL_start_all_timers@0 @ 20002b30 ==== 
 * signature: undefined __stdcall _AIL_start_all_timers@0(void)
 * body: 20002b30-20002bb3
 */

void _AIL_start_all_timers_0(void)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2b30  179  _AIL_start_all_timers@0 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002b73;
    }
  }
  bVar1 = false;
LAB_20002b73:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_start_all_timers___20034b20);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x61,(int *)0x0);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200016f0();
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


