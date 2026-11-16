
/* ==== _AIL_controller_value@12 @ 20006320 ==== 
 * signature: uint __stdcall _AIL_controller_value@12(int param_1, int param_2, undefined4 param_3)
 * body: 20006320-200063f8
 */

uint _AIL_controller_value_12(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
                    /* 0x6320  29  _AIL_controller_value@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20006365;
  }
  bVar1 = false;
LAB_20006365:
  uVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_controller_value_0x_lX__ld___20035588,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    uVar4 = FUN_20012c60(param_1,iVar3,uVar2);
  }
  else {
    uVar4 = FUN_20001ef0(0x4a,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar3 = FUN_20002110(), iVar3 == 0)) {
    FUN_200023b0(uVar4);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar4;
}


