
/* ==== FUN_2000e580 @ 2000e580 ==== 
 * signature: undefined __fastcall FUN_2000e580(int param_1)
 * body: 2000e580-2000e5e9
 */

void __fastcall FUN_2000e580(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  _AIL_lock_0();
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x8fc);
  if (iVar2 == -1) {
    _AIL_unlock_0();
    return;
  }
  *(undefined4 *)(param_1 + 0x8fc) = 0xffffffff;
  piVar3 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
  (**(code **)(*piVar3 + 8))(piVar3);
  *(undefined4 *)(*(int *)(iVar1 + 0xb0) + iVar2 * 4) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0xb4) + iVar2 * 4) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0xb8) + iVar2 * 4) = 0;
  _AIL_unlock_0();
  return;
}


