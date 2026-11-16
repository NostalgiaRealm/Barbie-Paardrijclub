
/* ==== FUN_5222da20 @ 5222da20 ==== 
 * signature: undefined4 __cdecl FUN_5222da20(int param_1)
 * body: 5222da20-5222da43
 */

undefined4 __cdecl FUN_5222da20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  while (iVar1 != 0) {
    FUN_5222d980(param_1,*(undefined4 **)(param_1 + 0x74));
    iVar1 = *(int *)(param_1 + 0x74);
  }
  return 0;
}


