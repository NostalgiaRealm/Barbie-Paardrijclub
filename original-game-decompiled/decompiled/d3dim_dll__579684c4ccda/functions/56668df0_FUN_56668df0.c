
/* ==== FUN_56668df0 @ 56668df0 ==== 
 * signature: undefined4 __cdecl FUN_56668df0(int param_1, int param_2)
 * body: 56668df0-56668e22
 */

undefined4 __cdecl FUN_56668df0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  piVar1 = (int *)(param_1 + 0x1c);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int *)(*piVar1 + 0xc) = param_2 + 0x10;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0xc) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return 0;
}


