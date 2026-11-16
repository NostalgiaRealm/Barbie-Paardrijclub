
/* ==== FUN_2bfa781a @ 2bfa781a ==== 
 * signature: undefined4 __stdcall FUN_2bfa781a(int param_1)
 * body: 2bfa781a-2bfa7853
 */

undefined4 FUN_2bfa781a(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_2bfab2a9();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_2bfa92fb(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}


