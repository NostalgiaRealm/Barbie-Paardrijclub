
/* ==== FUN_50025f00 @ 50025f00 ==== 
 * signature: undefined4 __stdcall FUN_50025f00(int param_1, float param_2)
 * body: 50025f00-50025f53
 */

undefined4 FUN_50025f00(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f7f8);
  if (uVar2 == 0) {
    for (iVar1 = *(int *)(local_4 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_50025390(*(int *)(iVar1 + 8),param_2);
    }
    return 0;
  }
  return DAT_50051afc;
}


