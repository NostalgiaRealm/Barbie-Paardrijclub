
/* ==== FUN_50026530 @ 50026530 ==== 
 * signature: undefined __cdecl FUN_50026530(int param_1)
 * body: 50026530-50026560
 */

void __cdecl FUN_50026530(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x68);
  piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) + 0x20) + 0x1ec);
  if (param_1 != iVar1) {
    (**(code **)(*piVar2 + 0x14))
              (piVar2,*(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(param_1 + 0x34));
    *(int *)(*(int *)(param_1 + 0x18) + 0x68) = param_1;
  }
  return;
}


