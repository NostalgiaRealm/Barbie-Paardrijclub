
/* ==== _AIL_merge_DLS_with_XMI@16 @ 2000afa0 ==== 
 * signature: undefined4 __stdcall _AIL_merge_DLS_with_XMI@16(char * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 2000afa0-2000b06c
 */

undefined4
_AIL_merge_DLS_with_XMI_16
          (char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xafa0  61  _AIL_merge_DLS_with_XMI@16 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000afe7;
  }
  bVar1 = false;
LAB_2000afe7:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_merge_DLS_with_XMI_0x_lX_0x__200363ec,param_1,param_2,
               param_3,param_4);
  }
  uVar3 = FUN_2001f2e0(param_1,param_2,param_3,param_4);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


