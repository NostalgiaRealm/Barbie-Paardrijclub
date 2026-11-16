
/* ==== FUN_0045fd60 @ 0045fd60 ==== 
 * signature: int __fastcall FUN_0045fd60(int param_1)
 * body: 0045fd60-0045fd77
 */

int __fastcall FUN_0045fd60(int param_1)

{
  int iVar1;
  
  iVar1 = 0x34;
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x98))();
    iVar1 = iVar1 + 0x34;
  }
  return iVar1;
}


