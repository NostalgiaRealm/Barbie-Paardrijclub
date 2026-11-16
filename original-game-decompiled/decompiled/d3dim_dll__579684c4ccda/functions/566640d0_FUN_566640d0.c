
/* ==== FUN_566640d0 @ 566640d0 ==== 
 * signature: undefined4 __cdecl FUN_566640d0(int param_1, int param_2)
 * body: 566640d0-56664102
 */

undefined4 __cdecl FUN_566640d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(param_1 + 0xc);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int **)(*piVar1 + 0xc) = (int *)(param_2 + 0x10);
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0xc) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 0;
}


