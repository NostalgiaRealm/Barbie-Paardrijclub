
/* ==== _AIL_set_digital_master_volume@8 @ 200042b0 ==== 
 * signature: undefined __stdcall _AIL_set_digital_master_volume@8(int param_1, undefined4 param_2)
 * body: 200042b0-20004366
 */

void _AIL_set_digital_master_volume_8(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* 0x42b0  146  _AIL_set_digital_master_volume@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_200042f4;
    }
  }
  bVar1 = false;
LAB_200042f4:
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_digital_master_volume_0x_20034f3c,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x29,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000d0f0(param_1,uVar2);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000f530(param_1,uVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


