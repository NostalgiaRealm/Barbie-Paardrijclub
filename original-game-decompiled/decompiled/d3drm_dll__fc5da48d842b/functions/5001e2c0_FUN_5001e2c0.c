
/* ==== FUN_5001e2c0 @ 5001e2c0 ==== 
 * signature: undefined4 __cdecl FUN_5001e2c0(int param_1, int param_2)
 * body: 5001e2c0-5001e323
 */

undefined4 __cdecl FUN_5001e2c0(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    iVar4 = 0;
    do {
      puVar2 = (uint *)(*(int *)(param_2 + 8) + iVar4);
      if (puVar2[1] == 3) {
        piVar1 = (int *)puVar2[2];
        FUN_50024f40(param_1,(float)*puVar2,*piVar1,piVar1[1],piVar1[2]);
      }
      iVar4 = iVar4 + 0xc;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_2 + 4));
  }
  return 0;
}


