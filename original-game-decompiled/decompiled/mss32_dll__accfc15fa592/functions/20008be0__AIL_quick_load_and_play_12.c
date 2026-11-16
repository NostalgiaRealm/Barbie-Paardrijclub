
/* ==== _AIL_quick_load_and_play@12 @ 20008be0 ==== 
 * signature: undefined4 * __stdcall _AIL_quick_load_and_play@12(LPCSTR param_1, int param_2, int param_3)
 * body: 20008be0-20008cb8
 */

undefined4 * _AIL_quick_load_and_play_12(LPCSTR param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* 0x8be0  72  _AIL_quick_load_and_play@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20008c25;
  }
  bVar1 = false;
LAB_20008c25:
  iVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_quick_load_and_play__s___ld__20035cc8,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    puVar4 = FUN_20018620(param_1,iVar3,iVar2);
  }
  else {
    puVar4 = (undefined4 *)FUN_20001ef0(0x87,(int *)&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar3 = FUN_20002110(), iVar3 == 0)) {
    FUN_200021f0(puVar4);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return puVar4;
}


