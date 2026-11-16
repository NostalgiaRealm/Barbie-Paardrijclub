
/* ==== _AIL_find_DLS@24 @ 2000b210 ==== 
 * signature: undefined4 __stdcall _AIL_find_DLS@24(char * param_1, int param_2, undefined4 * param_3, int * param_4, int * param_5, undefined4 * param_6)
 * body: 2000b210-2000b2f0
 */

undefined4
_AIL_find_DLS_24(char *param_1,int param_2,undefined4 *param_3,int *param_4,int *param_5,
                undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xb210  47  _AIL_find_DLS@24 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000b257;
  }
  bVar1 = false;
LAB_2000b257:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_find_DLS_in_XMI_0x_lX__lu_0x_20036478,param_1,param_2,
               param_3,param_4,param_5,param_6);
  }
  uVar3 = FUN_20020870(param_1,param_2,param_3,param_4,param_5,param_6);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


