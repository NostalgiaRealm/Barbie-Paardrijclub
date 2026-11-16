
/* ==== FUN_50025390 @ 50025390 ==== 
 * signature: undefined4 __stdcall FUN_50025390(int param_1, float param_2)
 * body: 50025390-50025481
 */

undefined4 FUN_50025390(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_50013530(&local_10,param_1,&PTR_DAT_5004f7b0);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  iVar1 = *(int *)(local_10 + 0x44);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(local_10 + 0x48) & 0x10;
  if ((uVar2 == 0) && ((*(uint *)(local_10 + 0x48) & 0x20) == 0)) {
    return 0;
  }
  if (uVar2 != 0) {
    pfVar3 = &local_c;
    uVar2 = FUN_5003b1e0(iVar1);
    FUN_5003b230(iVar1,uVar2,pfVar3);
    FUN_5003a9b0(iVar1,0,0x3f800000,0x3f800000,0x3f800000);
    FUN_50025490(local_10,iVar1,param_2);
    FUN_500259a0(local_10,iVar1,param_2);
    uVar2 = FUN_5003b1e0(iVar1);
    FUN_5003cb60(iVar1,uVar2,local_c,local_8,local_4);
  }
  if ((*(uint *)(local_10 + 0x48) & 0x20) != 0) {
    FUN_50025650(local_10,iVar1,param_2);
  }
  return 0;
}


