
/* ==== FUN_5002ddc0 @ 5002ddc0 ==== 
 * signature: undefined4 __stdcall FUN_5002ddc0(int param_1, int param_2)
 * body: 5002ddc0-5002de65
 */

undefined4 FUN_5002ddc0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if (param_2 != 0) {
    return 0x88760316;
  }
  iVar1 = *(int *)(local_4 + 0x94);
  if (*(int *)(local_4 + 0x98) != iVar1) {
    return 0x88760316;
  }
  iVar3 = 1;
  iVar4 = 1;
  bVar5 = iVar1 == 1;
  if (1 < iVar1) {
    do {
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 * 2;
    } while (iVar3 < iVar1);
    bVar5 = iVar3 == iVar1;
  }
  if (!bVar5) {
    return 0x88760316;
  }
  *(int *)(local_4 + 0x9c) = iVar4;
  *(undefined4 *)(local_4 + 0xcc) = 1;
  *(int *)(local_4 + 0xb4) = *(int *)(local_4 + 0xb4) + 1;
  return 0;
}


