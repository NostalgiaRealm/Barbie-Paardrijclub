
/* ==== _AIL_set_sample_user_data@12 @ 20004df0 ==== 
 * signature: undefined __stdcall _AIL_set_sample_user_data@12(int param_1, int param_2, undefined4 param_3)
 * body: 20004df0-20004ea6
 */

void _AIL_set_sample_user_data_12(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* 0x4df0  160  _AIL_set_sample_user_data@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20004e35;
  }
  bVar1 = false;
LAB_20004e35:
  uVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sample_user_data_0x_lX___20035160,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      FUN_2000f4f0(param_1,iVar3,uVar2);
    }
    else {
      FUN_2000d0b0(param_1,iVar3,uVar2);
    }
  }
  else {
    FUN_20001ef0(0x31,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


