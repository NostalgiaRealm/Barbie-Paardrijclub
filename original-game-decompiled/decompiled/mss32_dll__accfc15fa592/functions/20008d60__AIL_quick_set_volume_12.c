
/* ==== _AIL_quick_set_volume@12 @ 20008d60 ==== 
 * signature: undefined __stdcall _AIL_quick_set_volume@12(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 20008d60-20008e06
 */

void _AIL_quick_set_volume_12(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
                    /* 0x8d60  79  _AIL_quick_set_volume@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_20008da5;
  }
  bVar1 = false;
LAB_20008da5:
  uVar3 = param_3;
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_quick_set_volume_0x_lX___ld__20035d14,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    FUN_20018760(param_1,uVar2,uVar3);
  }
  else {
    FUN_20001ef0(0x8a,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


