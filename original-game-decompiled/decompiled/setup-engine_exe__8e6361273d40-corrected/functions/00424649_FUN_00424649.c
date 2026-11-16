
/* ==== FUN_00424649 @ 00424649 ==== 
 * signature: undefined __register FUN_00424649(int param_1, int * param_2)
 * body: 00424649-0042464b
 */

void FUN_00424649(int param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_108 [256];
  
  if (*(char *)(param_1 + 0x7e) == '\0') {
    FUN_00403518(param_2,*(int *)(param_1 + 0x6c));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x20),aCStack_108,0x100);
    FUN_00403564(param_2,(undefined4 *)aCStack_108,uVar1);
  }
  return;
}


