
/* ==== FUN_50019340 @ 50019340 ==== 
 * signature: int __stdcall FUN_50019340(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 50019340-5001941a
 */

int FUN_50019340(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar2 != 0) {
    return -1;
  }
  iVar3 = FUN_50016f00(local_4,1,0,0);
  if (iVar3 != 0) {
    return -1;
  }
  iVar3 = *(int *)(local_4 + 0xac);
  *(int *)(local_4 + 0xac) = iVar3 + 1;
  iVar1 = iVar3 * 0x24;
  *(undefined4 *)(*(int *)(local_4 + 0xb4) + iVar1) = param_2;
  *(undefined4 *)(*(int *)(local_4 + 0xb4) + 4 + iVar1) = param_3;
  *(undefined4 *)(*(int *)(local_4 + 0xb4) + 8 + iVar1) = param_4;
  *(undefined4 *)(*(int *)(local_4 + 0xb4) + 0xc + iVar1) = 0xffffffff;
  *(uint *)(local_4 + 0x98) = *(uint *)(local_4 + 0x98) | 1;
  return iVar3;
}


