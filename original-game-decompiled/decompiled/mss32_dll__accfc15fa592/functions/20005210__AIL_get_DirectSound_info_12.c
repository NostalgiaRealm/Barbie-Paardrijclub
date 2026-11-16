
/* ==== _AIL_get_DirectSound_info@12 @ 20005210 ==== 
 * signature: undefined __stdcall _AIL_get_DirectSound_info@12(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 20005210-200052a2
 */

void _AIL_get_DirectSound_info_12(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x5210  48  _AIL_get_DirectSound_info@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_20005251;
  }
  bVar1 = false;
LAB_20005251:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_get_DirectSound_info_0x_lX_0_20035234,param_1,param_2,
               param_3);
  }
  if (DAT_2003ea6c == 0) {
    FUN_2000f7e0(param_1,param_2,param_3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


