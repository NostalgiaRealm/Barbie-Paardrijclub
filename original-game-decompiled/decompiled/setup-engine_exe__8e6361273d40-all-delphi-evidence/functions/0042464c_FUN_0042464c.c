
/* ==== FUN_0042464c @ 0042464c ==== 
 * signature: undefined __register FUN_0042464c(int param_1, int * param_2)
 * body: 0042464c-00424690
 */

void FUN_0042464c(int param_1,int *param_2)

{
  uint uVar1;
  CHAR local_108 [256];
  
  if (*(char *)(param_1 + 0x7e) == '\0') {
    FUN_00403518(param_2,*(int *)(param_1 + 0x6c));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x20),local_108,0x100);
    FUN_00403564(param_2,(undefined4 *)local_108,uVar1);
  }
  return;
}


