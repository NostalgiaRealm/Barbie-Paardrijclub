
/* ==== _AIL_set_sample_address@12 @ 20003590 ==== 
 * signature: undefined __stdcall _AIL_set_sample_address@12(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 20003590-20003646
 */

void _AIL_set_sample_address_12(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
                    /* 0x3590  150  _AIL_set_sample_address@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_200035d5;
  }
  bVar1 = false;
LAB_200035d5:
  uVar3 = param_3;
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sample_address_0x_lX_0x__20034cf4,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      FUN_2000ef40(param_1,uVar2,uVar3);
    }
    else {
      FUN_2000cca0(param_1,uVar2,uVar3);
    }
  }
  else {
    FUN_20001ef0(0x19,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


