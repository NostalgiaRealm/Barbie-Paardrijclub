
/* ==== FUN_50028590 @ 50028590 ==== 
 * signature: undefined4 __cdecl FUN_50028590(int * param_1, int param_2, int param_3)
 * body: 50028590-50028642
 */

undefined4 __cdecl FUN_50028590(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar4 = param_3 + 0x1f >> 5;
  iVar3 = param_2 + 0x1f >> 5;
  iVar1 = FUN_50014360(&local_4,(int *)&PTR_DAT_5004f880);
  if (iVar1 != 0) {
    return DAT_50051afc;
  }
  *(int *)(local_4 + 0x2c) = param_2;
  *(int *)(local_4 + 0x30) = param_3;
  *(int *)(local_4 + 0x34) = iVar3;
  *(int *)(local_4 + 0x38) = iVar4;
  uVar2 = FUN_50010e20((int *)(local_4 + 0x3c),iVar4 * iVar3 + 3U & 0xfffffffc);
  if (uVar2 != 0) {
    FUN_50014010(local_4);
    return DAT_50051afc;
  }
  FUN_50028650(local_4,0);
  *param_1 = local_4;
  return 0;
}


