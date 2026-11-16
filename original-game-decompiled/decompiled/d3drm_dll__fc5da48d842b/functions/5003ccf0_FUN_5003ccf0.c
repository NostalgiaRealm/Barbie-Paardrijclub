
/* ==== FUN_5003ccf0 @ 5003ccf0 ==== 
 * signature: undefined4 __stdcall FUN_5003ccf0(int param_1, int param_2, float param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 5003ccf0-5003ce3f
 */

undefined4
FUN_5003ccf0(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5,
            uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_14;
  int local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  uVar1 = FUN_50013530(&local_14,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar1 = FUN_50013530(&local_10,param_2,&PTR_PTR_5004e668), uVar1 != 0)) {
    return DAT_50051afc;
  }
  FUN_50015110(local_14);
  iVar2 = *(int *)(local_14 + 0x94);
  local_c = param_3;
  local_8 = param_4;
  local_4 = param_5;
  if (local_10 != iVar2) {
    if (local_10 != 0) {
      FUN_50015110(local_10);
      FUN_50012570(&local_c,&local_c,local_10 + 0xf0);
    }
    if (iVar2 != DAT_5004e660) {
      FUN_500126d0(&local_c,&local_c,(undefined4 *)(iVar2 + 0xf0));
    }
  }
  puVar3 = (undefined4 *)(local_14 + 0xac);
  puVar4 = (undefined4 *)(local_14 + 0x134);
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(float *)(local_14 + 0x1bc) = local_c;
  *(undefined4 *)(local_14 + 0x1c0) = local_8;
  *(undefined4 *)(local_14 + 0x1c4) = local_4;
  *(undefined4 *)(local_14 + 0x1c8) = 0;
  *(uint *)(local_14 + 0x1cc) = param_6;
  *(bool *)(local_14 + 0xa9) = (param_6 & 0x7fffffff) != 0;
  return 0;
}


