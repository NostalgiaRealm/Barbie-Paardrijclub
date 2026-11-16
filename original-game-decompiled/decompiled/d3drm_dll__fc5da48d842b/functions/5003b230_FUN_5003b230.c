
/* ==== FUN_5003b230 @ 5003b230 ==== 
 * signature: uint __stdcall FUN_5003b230(int param_1, int param_2, undefined4 * param_3)
 * body: 5003b230-5003b347
 */

uint FUN_5003b230(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_4c;
  int local_48;
  int local_44 [13];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_4c = 0;
  uVar1 = FUN_50013530(&local_48,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar1 = FUN_50013530(&local_4c,param_2,&PTR_PTR_5004e668), uVar1 != 0)) {
    return DAT_50051afc;
  }
  FUN_50015110(local_48);
  if (*(int *)(local_48 + 0x94) == local_4c) {
    piVar3 = (int *)(local_48 + 0xac);
  }
  else {
    if (local_4c != 0) {
      if (local_4c == local_48) {
        uVar1 = FUN_500134b0(0x88760316);
        return uVar1;
      }
      FUN_50015110(local_4c);
      FUN_50011d80(local_44,(int *)(local_48 + 0xf0),(undefined4 *)(local_4c + 0xf0));
      goto LAB_5003b317;
    }
    piVar3 = (int *)(local_48 + 0xf0);
  }
  piVar4 = local_44;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
LAB_5003b317:
  *param_3 = local_10;
  param_3[1] = local_c;
  param_3[2] = local_8;
  return 0;
}


