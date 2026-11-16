
/* ==== FUN_70059980 @ 70059980 ==== 
 * signature: int __cdecl FUN_70059980(int param_1, int param_2)
 * body: 70059980-700599d6
 */

int __cdecl FUN_70059980(int param_1,int param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_70059b70(param_1,*(int *)(param_2 + 0xc) + param_2,*(undefined4 *)(param_2 + 8),
                       &local_4);
  if (iVar1 < 0) {
    FUN_7005a5a0(local_4);
    return iVar1;
  }
  *(int *)(param_1 + 0xac) = local_4;
  return 0;
}


