
/* ==== _AIL_last_error@0 @ 200024d0 ==== 
 * signature: undefined4 * __stdcall _AIL_last_error@0(void)
 * body: 200024d0-20002581
 */

undefined4 * _AIL_last_error_0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  
                    /* 0x24d0  52  _AIL_last_error@0 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002514;
    }
  }
  bVar1 = false;
LAB_20002514:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_last_error___20034a28);
  }
  if (DAT_20034418 == 0) {
    puVar3 = FUN_200017d0();
  }
  else {
    puVar3 = (undefined4 *)FUN_20001ef0(0xb,(int *)0x0);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200023b0(puVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return puVar3;
}


