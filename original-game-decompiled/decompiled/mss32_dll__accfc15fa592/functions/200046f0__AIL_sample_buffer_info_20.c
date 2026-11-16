
/* ==== _AIL_sample_buffer_info@20 @ 200046f0 ==== 
 * signature: undefined4 __stdcall _AIL_sample_buffer_info@20(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 200046f0-200047f0
 */

undefined4
_AIL_sample_buffer_info_20
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  
                    /* 0x46f0  122  _AIL_sample_buffer_info@20 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar6 = FUN_20002110(), iVar6 == 0)))) {
    iVar6 = FUN_20001c10();
    bVar1 = true;
    if (iVar6 != 0) goto LAB_20004737;
  }
  bVar1 = false;
LAB_20004737:
  puVar5 = param_5;
  puVar4 = param_4;
  puVar3 = param_3;
  puVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_sample_buffer_info_0x_lX_0x__20035010,param_1,param_2,
               param_3,param_4,param_5);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar7 = FUN_2000f960(param_1,puVar2,puVar3,puVar4,puVar5);
    }
    else {
      uVar7 = FUN_2000d380(param_1,puVar2,puVar3,puVar4,puVar5);
    }
  }
  else {
    uVar7 = FUN_20001ef0(0x2e,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar6 = FUN_20002110(), iVar6 == 0)) {
    FUN_200023b0(uVar7);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar7;
}


