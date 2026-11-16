
/* ==== FUN_2000a15e @ 2000a15e ==== 
 * signature: undefined __stdcall FUN_2000a15e(int param_1)
 * body: 2000a15e-2000a15f
 */

void FUN_2000a15e(int param_1)

{
  bool bVar1;
  int iVar2;
  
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


