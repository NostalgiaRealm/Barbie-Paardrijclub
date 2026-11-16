
/* ==== FUN_61001470 @ 61001470 ==== 
 * signature: int __stdcall FUN_61001470(int param_1)
 * body: 61001470-61001497
 */

int FUN_61001470(int param_1)

{
  int iVar1;
  
  FUN_61001700(param_1);
  iVar1 = *(int *)(param_1 + 0xb64) + 1;
  *(int *)(param_1 + 0xb64) = iVar1;
  FUN_61001710(param_1);
  return iVar1;
}


