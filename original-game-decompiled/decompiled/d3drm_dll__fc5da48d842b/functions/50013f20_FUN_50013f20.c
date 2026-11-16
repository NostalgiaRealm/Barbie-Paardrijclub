
/* ==== FUN_50013f20 @ 50013f20 ==== 
 * signature: int __cdecl FUN_50013f20(int param_1)
 * body: 50013f20-50013f73
 */

int __cdecl FUN_50013f20(int param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_50014360(&local_4,*(int **)(param_1 + 0x18));
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (**(code **)(*(int *)(local_4 + 0x18) + 0x24))(local_4,param_1);
  if (iVar1 != 0) {
    FUN_50014010(local_4);
    return 0;
  }
  return local_4;
}


