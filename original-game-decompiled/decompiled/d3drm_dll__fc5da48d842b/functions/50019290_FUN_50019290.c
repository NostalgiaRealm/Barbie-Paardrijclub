
/* ==== FUN_50019290 @ 50019290 ==== 
 * signature: int __stdcall FUN_50019290(int param_1)
 * body: 50019290-50019332
 */

int FUN_50019290(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar2 != 0) {
    return 0;
  }
  iVar3 = FUN_50016f00(local_4,0,0,1);
  if (iVar3 != 0) {
    return 0;
  }
  puVar1 = (undefined4 *)(*(int *)(local_4 + 0xc0) + *(int *)(local_4 + 0xb8) * 0x58);
  FUN_50014300((int *)&PTR_DAT_5004f6f0);
  FUN_50021a50(puVar1,1,local_4);
  *(int *)(local_4 + 0xb8) = *(int *)(local_4 + 0xb8) + 1;
  iVar3 = FUN_50021bc0((int)puVar1);
  return iVar3;
}


