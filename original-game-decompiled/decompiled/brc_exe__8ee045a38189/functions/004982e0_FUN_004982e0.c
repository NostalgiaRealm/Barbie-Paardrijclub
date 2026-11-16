
/* ==== FUN_004982e0 @ 004982e0 ==== 
 * signature: int __fastcall FUN_004982e0(int param_1)
 * body: 004982e0-004982f4
 */

int __fastcall FUN_004982e0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x6c;
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
    iVar1 = iVar1 + 0x6c;
  }
  return iVar1;
}


