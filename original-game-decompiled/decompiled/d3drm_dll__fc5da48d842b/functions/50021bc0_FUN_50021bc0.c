
/* ==== FUN_50021bc0 @ 50021bc0 ==== 
 * signature: int __cdecl FUN_50021bc0(int param_1)
 * body: 50021bc0-50021bfe
 */

int __cdecl FUN_50021bc0(int param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = FUN_50014360(&local_4,(int *)&PTR_DAT_5004f6f0);
    if (iVar1 != 0) {
      return 0;
    }
    *(int *)(param_1 + 0x4c) = local_4;
    *(int *)(local_4 + 0x2c) = param_1;
    iVar1 = local_4;
  }
  return iVar1;
}


