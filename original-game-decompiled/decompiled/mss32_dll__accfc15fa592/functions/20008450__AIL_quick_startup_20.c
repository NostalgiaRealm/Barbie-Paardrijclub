
/* ==== _AIL_quick_startup@20 @ 20008450 ==== 
 * signature: undefined4 __stdcall _AIL_quick_startup@20(int param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 20008450-20008540
 */

undefined4 _AIL_quick_startup_20(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
                    /* 0x8450  81  _AIL_quick_startup@20 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar5 = FUN_20002110(), iVar5 == 0)))) {
    iVar5 = FUN_20001c10();
    bVar1 = true;
    if (iVar5 != 0) goto LAB_20008497;
  }
  bVar1 = false;
LAB_20008497:
  iVar4 = param_5;
  iVar3 = param_4;
  iVar5 = param_3;
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_quick_startup__ld___ld___ld__20035b94,param_1,param_2,
               param_3,param_4,param_5);
  }
  if (DAT_20034418 == 0) {
    uVar6 = FUN_20017c80(param_1,uVar2,iVar5,iVar3,iVar4);
  }
  else {
    uVar6 = FUN_20001ef0(0x7e,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar5 = FUN_20002110(), iVar5 == 0)) {
    FUN_200023b0(uVar6);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar6;
}


