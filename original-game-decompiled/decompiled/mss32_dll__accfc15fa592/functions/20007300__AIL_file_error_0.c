
/* ==== _AIL_file_error@0 @ 20007300 ==== 
 * signature: undefined4 __stdcall _AIL_file_error@0(void)
 * body: 20007300-200073b1
 */

undefined4 _AIL_file_error_0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x7300  41  _AIL_file_error@0 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20007344;
    }
  }
  bVar1 = false;
LAB_20007344:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_file_error___20035900);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_2000b4c0();
  }
  else {
    uVar3 = FUN_20001ef0(2,(int *)0x0);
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


