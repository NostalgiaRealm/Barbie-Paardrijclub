
/* ==== FUN_5001cd20 @ 5001cd20 ==== 
 * signature: undefined4 __cdecl FUN_5001cd20(int param_1, int param_2)
 * body: 5001cd20-5001cd7c
 */

undefined4 __cdecl FUN_5001cd20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  FUN_50017f00(param_2,1);
  if (**(int **)(param_1 + 0x14) != 0) {
    iVar2 = 0;
    do {
      uVar4 = uVar4 + 1;
      piVar3 = (int *)(*(int *)(*(int *)(param_1 + 0x14) + 4) + iVar2);
      iVar2 = iVar2 + 0x14;
      uVar1 = D3DRMCreateColorRGBA();
      FUN_50017de0(param_2,*piVar3,uVar1);
    } while (uVar4 < **(uint **)(param_1 + 0x14));
  }
  return 0;
}


