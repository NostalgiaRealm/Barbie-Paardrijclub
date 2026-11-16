
/* ==== FUN_200042a1 @ 200042a1 ==== 
 * signature: undefined __stdcall FUN_200042a1(int param_1, undefined4 param_2)
 * body: 200042a1-200042af
 */

void FUN_200042a1(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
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


