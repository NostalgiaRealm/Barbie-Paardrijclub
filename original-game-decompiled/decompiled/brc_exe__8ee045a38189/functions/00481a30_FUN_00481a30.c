
/* ==== FUN_00481a30 @ 00481a30 ==== 
 * signature: int __fastcall FUN_00481a30(int param_1)
 * body: 00481a30-00481a44
 */

int __fastcall FUN_00481a30(int param_1)

{
  int iVar1;
  
  iVar1 = 0x58;
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
    iVar1 = iVar1 + 0x58;
  }
  return iVar1;
}


