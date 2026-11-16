
/* ==== _AIL_DLS_compact@4 @ 2000a160 ==== 
 * signature: undefined __stdcall _AIL_DLS_compact@4(int param_1)
 * body: 2000a160-2000a1f4
 */

void _AIL_DLS_compact_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0xa160  6  _AIL_DLS_compact@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_2000a1a3;
    }
  }
  bVar1 = false;
LAB_2000a1a3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_DLS_compact_0x_lX__200360f8,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0xac,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2001a2b0(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


