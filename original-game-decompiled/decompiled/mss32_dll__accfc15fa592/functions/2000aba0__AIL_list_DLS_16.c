
/* ==== _AIL_list_DLS@16 @ 2000aba0 ==== 
 * signature: undefined4 __stdcall _AIL_list_DLS@16(LPCVOID param_1, undefined4 * param_2, undefined4 * param_3, uint param_4)
 * body: 2000aba0-2000ac6c
 */

undefined4 _AIL_list_DLS_16(LPCVOID param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xaba0  53  _AIL_list_DLS@16 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000abe7;
  }
  bVar1 = false;
LAB_2000abe7:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_list_DLS_0x_lX_0x_lX_0x_lX_0_2003632c,param_1,param_2,
               param_3,param_4);
  }
  uVar3 = FUN_200242c0(param_1,param_2,param_3,param_4);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


