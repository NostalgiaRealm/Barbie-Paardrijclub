
/* ==== FUN_70054a30 @ 70054a30 ==== 
 * signature: int __cdecl FUN_70054a30(int param_1)
 * body: 70054a30-70054a45
 */

int __cdecl FUN_70054a30(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_700549f0(param_1);
  return iVar1 + *(int *)(param_1 + 0x54) * 4;
}


