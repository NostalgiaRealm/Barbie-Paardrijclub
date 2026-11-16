
/* ==== FUN_004a3b30 @ 004a3b30 ==== 
 * signature: undefined __fastcall FUN_004a3b30(int param_1)
 * body: 004a3b30-004a3b4f
 */

void __fastcall FUN_004a3b30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != *(int *)(param_1 + 0x40)) {
    do {
      *(undefined2 *)(iVar1 + 0x1c) = 1;
      iVar1 = iVar1 + 0x60;
    } while (iVar1 != *(int *)(param_1 + 0x40));
  }
  return;
}


