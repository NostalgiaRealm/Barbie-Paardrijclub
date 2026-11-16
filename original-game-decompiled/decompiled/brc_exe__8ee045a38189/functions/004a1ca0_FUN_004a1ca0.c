
/* ==== FUN_004a1ca0 @ 004a1ca0 ==== 
 * signature: undefined __fastcall FUN_004a1ca0(int param_1)
 * body: 004a1ca0-004a1cd6
 */

void __fastcall FUN_004a1ca0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x10) != 0)) {
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x44))();
    }
    ReleaseDC(*(HWND *)(iVar1 + 0x10),*(HDC *)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  return;
}


