
/* ==== FUN_5003b080 @ 5003b080 ==== 
 * signature: uint __stdcall FUN_5003b080(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5003b080-5003b1dc
 */

uint FUN_5003b080(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_90;
  int local_8c;
  int local_88 [5];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_44 [17];
  
  local_8c = 0;
  uVar1 = FUN_50013530(&local_90,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar1 = FUN_50013530(&local_8c,param_2,&PTR_PTR_5004e668), uVar1 != 0)) {
    return DAT_50051afc;
  }
  FUN_50015110(local_90);
  if (*(int *)(local_90 + 0x94) == local_8c) {
    piVar3 = (int *)(local_90 + 0xac);
  }
  else {
    if (local_8c != 0) {
      if (local_8c == local_90) {
        uVar1 = FUN_500134b0(0x88760316);
        return uVar1;
      }
      FUN_50015110(local_8c);
      FUN_50011d80(local_88,(int *)(local_90 + 0xf0),(undefined4 *)(local_8c + 0xf0));
      goto LAB_5003b169;
    }
    piVar3 = (int *)(local_90 + 0xf0);
  }
  piVar4 = local_88;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
LAB_5003b169:
  FUN_50015290(local_90,local_44);
  FUN_50011440(local_88,local_44,local_88);
  *param_3 = local_64;
  param_3[1] = local_60;
  param_3[2] = local_5c;
  *param_4 = local_74;
  param_4[1] = local_70;
  param_4[2] = local_6c;
  return 0;
}


