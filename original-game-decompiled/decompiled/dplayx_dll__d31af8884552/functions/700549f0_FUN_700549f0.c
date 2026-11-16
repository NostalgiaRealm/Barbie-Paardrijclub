
/* ==== FUN_700549f0 @ 700549f0 ==== 
 * signature: int __cdecl FUN_700549f0(int param_1)
 * body: 700549f0-70054a20
 */

int __cdecl FUN_700549f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_700448b0(*(short **)(param_1 + 0xc));
  iVar2 = FUN_700448b0(*(short **)(param_1 + 0x10));
  return *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x28) + 0x30 + (iVar1 + iVar2) * 2;
}


