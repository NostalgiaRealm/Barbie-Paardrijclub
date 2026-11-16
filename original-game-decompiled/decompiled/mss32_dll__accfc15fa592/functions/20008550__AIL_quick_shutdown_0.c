
/* ==== _AIL_quick_shutdown@0 @ 20008550 ==== 
 * signature: undefined __stdcall _AIL_quick_shutdown@0(void)
 * body: 20008550-200085d3
 */

void _AIL_quick_shutdown_0(void)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x8550  80  _AIL_quick_shutdown@0 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20008593;
    }
  }
  bVar1 = false;
LAB_20008593:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_quick_shutdown___20035bc4);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x7f,(int *)0x0);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20017e90();
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


