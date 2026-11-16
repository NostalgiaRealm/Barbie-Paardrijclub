
/* ==== _AIL_digital_configuration@16 @ 20005070 ==== 
 * signature: undefined __stdcall _AIL_digital_configuration@16(int param_1, undefined4 * param_2, undefined4 * param_3, LPSTR param_4)
 * body: 20005070-20005132
 */

void _AIL_digital_configuration_16
               (int param_1,undefined4 *param_2,undefined4 *param_3,LPSTR param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  LPSTR pCVar4;
  int iVar5;
  
                    /* 0x5070  34  _AIL_digital_configuration@16 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar5 = FUN_20002110(), iVar5 == 0)))) {
    iVar5 = FUN_20001c10();
    bVar1 = true;
    if (iVar5 != 0) goto LAB_200050b6;
  }
  bVar1 = false;
LAB_200050b6:
  pCVar4 = param_4;
  puVar3 = param_3;
  puVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_digital_configuration_0x_lX__200351d4,param_1,param_2,
               param_3,param_4);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      FUN_2000f870(param_1,puVar2,puVar3,pCVar4);
    }
    else {
      FUN_2000d300(param_1,puVar2,puVar3,pCVar4);
    }
  }
  else {
    FUN_20001ef0(0x34,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


