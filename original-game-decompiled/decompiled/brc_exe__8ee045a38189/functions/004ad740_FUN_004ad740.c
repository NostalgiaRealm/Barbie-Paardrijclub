
/* ==== FUN_004ad740 @ 004ad740 ==== 
 * signature: undefined __fastcall FUN_004ad740(undefined4 * param_1)
 * body: 004ad740-004ad784
 */

void __fastcall FUN_004ad740(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_007f6688;
  if (param_1[3] != 0) {
    piVar1 = *(int **)(param_1[3] + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    iVar2 = param_1[3];
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2))(1);
    }
  }
  FUN_007dd9e0((LPVOID)param_1[4]);
  return;
}


