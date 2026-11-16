
/* ==== FUN_5003d180 @ 5003d180 ==== 
 * signature: undefined4 __stdcall FUN_5003d180(int param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7)
 * body: 5003d180-5003d214
 */

undefined4
FUN_5003d180(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_48;
  undefined4 local_44 [17];
  
  uVar1 = FUN_50013530(&local_48,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50011150(local_44);
  uVar1 = FUN_50011280(local_44,param_2,param_3,param_4,param_5,param_6,param_7);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  puVar3 = local_44;
  puVar4 = (undefined4 *)(local_48 + 0x178);
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return 0;
}


