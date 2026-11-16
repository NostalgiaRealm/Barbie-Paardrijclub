
/* ==== FUN_50019420 @ 50019420 ==== 
 * signature: int __stdcall FUN_50019420(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 50019420-500194d1
 */

int FUN_50019420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar2 != 0) {
    return -1;
  }
  iVar3 = FUN_50016f00(local_4,0,1,0);
  if (iVar3 != 0) {
    return -1;
  }
  iVar1 = *(int *)(local_4 + 0xc4);
  *(int *)(local_4 + 0xc4) = iVar1 + 1;
  iVar3 = iVar1 * 0xc;
  *(undefined4 *)(*(int *)(local_4 + 0xcc) + iVar3) = param_2;
  *(undefined4 *)(*(int *)(local_4 + 0xcc) + 4 + iVar3) = param_3;
  *(undefined4 *)(*(int *)(local_4 + 0xcc) + 8 + iVar3) = param_4;
  return iVar1;
}


