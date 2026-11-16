
/* ==== _AIL_serve@0 @ 20007640 ==== 
 * signature: undefined __stdcall _AIL_serve@0(void)
 * body: 20007640-200076c5
 */

void _AIL_serve_0(void)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x7640  142  _AIL_serve@0 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20007683;
    }
  }
  bVar1 = false;
LAB_20007683:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_serve___20035964);
  }
  if (DAT_20034418 == 0) {
    FUN_2000c880();
  }
  else {
    FUN_20001ef0(0x13,(int *)0x0);
  }
  Sleep(0);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


