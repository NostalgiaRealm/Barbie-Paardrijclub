
/* ==== _AIL_quick_handles@12 @ 200085e0 ==== 
 * signature: undefined __stdcall _AIL_quick_handles@12(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 200085e0-20008686
 */

void _AIL_quick_handles_12(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
                    /* 0x85e0  70  _AIL_quick_handles@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_20008625;
  }
  bVar1 = false;
LAB_20008625:
  puVar3 = param_3;
  puVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_quick_handles__0x_lX__0x_lX___20035bdc,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    FUN_20017f30(param_1,puVar2,puVar3);
  }
  else {
    FUN_20001ef0(0x80,(int *)&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


