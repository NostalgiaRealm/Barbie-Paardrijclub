
/* ==== _AIL_quick_halt@4 @ 20008a70 ==== 
 * signature: undefined __stdcall _AIL_quick_halt@4(int param_1)
 * body: 20008a70-20008b04
 */

void _AIL_quick_halt_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x8a70  69  _AIL_quick_halt@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20008ab3;
    }
  }
  bVar1 = false;
LAB_20008ab3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_quick_halt_0x_lX__20035c94,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x86,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200185d0(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


