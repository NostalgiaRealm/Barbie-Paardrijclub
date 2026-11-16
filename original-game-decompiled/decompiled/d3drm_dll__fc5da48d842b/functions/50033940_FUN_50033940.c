
/* ==== FUN_50033940 @ 50033940 ==== 
 * signature: int __stdcall FUN_50033940(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15)
 * body: 50033940-50033abe
 */

int FUN_50033940(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15)

{
  int iVar1;
  uint uVar2;
  int local_4c;
  int local_48;
  undefined4 local_44 [13];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_50014360(&local_4c,(int *)&PTR_DAT_5004fb20);
  if (iVar1 != 0) {
    return 0;
  }
  *(undefined4 *)(local_4c + 0x2c) = param_1;
  if (param_2 == 0) {
    local_48 = 0;
  }
  else {
    uVar2 = FUN_50013530(&local_48,param_2,&PTR_PTR_5004e668);
    if (uVar2 != 0) {
      return 0;
    }
  }
  *(int *)(local_4c + 0x30) = local_48;
  *(undefined4 *)(local_4c + 0x34) = param_3;
  *(undefined4 *)(local_4c + 0x38) = param_4;
  *(undefined4 *)(local_4c + 0x3c) = param_5;
  *(undefined4 *)(local_4c + 0x40) = param_6;
  *(undefined4 *)(local_4c + 0x44) = param_7;
  *(undefined4 *)(local_4c + 0x48) = param_8;
  *(undefined4 *)(local_4c + 0x4c) = param_9;
  *(undefined4 *)(local_4c + 0x50) = param_10;
  *(undefined4 *)(local_4c + 0x54) = param_11;
  *(undefined4 *)(local_4c + 0x9c) = param_12;
  *(undefined4 *)(local_4c + 0xa0) = param_13;
  *(undefined4 *)(local_4c + 0xa4) = param_14;
  *(undefined4 *)(local_4c + 0xa8) = param_15;
  FUN_50011280(local_44,*(float *)(local_4c + 0x40),*(float *)(local_4c + 0x44),
               *(float *)(local_4c + 0x48),*(float *)(local_4c + 0x4c),*(float *)(local_4c + 0x50),
               *(float *)(local_4c + 0x54));
  local_10 = *(undefined4 *)(local_4c + 0x34);
  local_c = *(undefined4 *)(local_4c + 0x38);
  local_8 = *(undefined4 *)(local_4c + 0x3c);
  FUN_50012340((undefined4 *)(local_4c + 0x58),local_44);
  return local_4c;
}


