
/* ==== _AIL_DLS_close@8 @ 20009e60 ==== 
 * signature: undefined __stdcall _AIL_DLS_close@8(undefined4 * param_1, undefined4 param_2)
 * body: 20009e60-20009efd
 */

void _AIL_DLS_close_8(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* 0x9e60  5  _AIL_DLS_close@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_20009ea4;
    }
  }
  bVar1 = false;
LAB_20009ea4:
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_DLS_close_0x_lX__ld__20036070,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0xa8,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20019fe0(param_1,uVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


