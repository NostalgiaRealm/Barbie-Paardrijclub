
/* ==== _AIL_delay@4 @ 20002670 ==== 
 * signature: undefined __stdcall _AIL_delay@4(int param_1)
 * body: 20002670-200026f4
 */

void _AIL_delay_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2670  32  _AIL_delay@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200026b5;
    }
  }
  bVar1 = false;
LAB_200026b5:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_delay__ld__20034a50,param_1);
  }
  Sleep((param_1 * 100) / 6);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


