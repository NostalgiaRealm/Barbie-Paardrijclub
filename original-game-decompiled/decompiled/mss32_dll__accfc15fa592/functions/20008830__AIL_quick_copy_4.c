
/* ==== _AIL_quick_copy@4 @ 20008830 ==== 
 * signature: undefined4 * __stdcall _AIL_quick_copy@4(undefined4 * param_1)
 * body: 20008830-200088f0
 */

undefined4 * _AIL_quick_copy_4(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  
                    /* 0x8830  68  _AIL_quick_copy@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20008874;
    }
  }
  bVar1 = false;
LAB_20008874:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_quick_copy_0x_lX__20035c40,param_1);
  }
  if (DAT_20034418 == 0) {
    puVar3 = FUN_20018230(param_1);
  }
  else {
    puVar3 = (undefined4 *)FUN_20001ef0(0x83,(int *)&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200021f0(puVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return puVar3;
}


