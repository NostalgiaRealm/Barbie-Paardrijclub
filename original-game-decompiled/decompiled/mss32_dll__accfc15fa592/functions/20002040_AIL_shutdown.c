
/* ==== AIL_shutdown @ 20002040 ==== 
 * signature: undefined __stdcall AIL_shutdown(void)
 * body: 20002040-2000210e
 */

void AIL_shutdown(void)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2040  3  AIL_shutdown
                       0x2040  178  _AIL_shutdown@0 */
  if (DAT_2003410c != 0) {
    DAT_2003410c = 0;
  }
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002097;
    }
  }
  bVar1 = false;
LAB_20002097:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_shutdown___20034970);
  }
  if (DAT_20034418 == 0) {
    FUN_20001330();
  }
  else {
    FUN_20001ef0(7,(int *)0x0);
  }
  if (DAT_20034100 != 0) {
    FUN_20025660(DAT_2003e91c);
  }
  DAT_20034108 = DAT_20034108 + -1;
  if ((DAT_20034418 == 0) && (DAT_2003e924 != (HANDLE)0x0)) {
    CloseHandle(DAT_2003e924);
    DAT_2003e924 = (HANDLE)0x0;
  }
  return;
}


