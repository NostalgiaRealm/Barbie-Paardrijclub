
/* ==== FUN_700042b0 @ 700042b0 ==== 
 * signature: undefined4 __stdcall FUN_700042b0(int * param_1)
 * body: 700042b0-70004307
 */

undefined4 FUN_700042b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
  if ((*(uint *)(iVar2 + 0x14) & 0x10) == 0) {
    return 1;
  }
  FUN_70002050(iVar2);
  if ((*(uint *)(iVar2 + 0x14) & 1) != 0) {
    uVar1 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x50))(*(int **)(iVar2 + 0x10));
    FUN_70002070(iVar2);
    return uVar1;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x78);
  FUN_70002070(iVar2);
  return uVar1;
}


