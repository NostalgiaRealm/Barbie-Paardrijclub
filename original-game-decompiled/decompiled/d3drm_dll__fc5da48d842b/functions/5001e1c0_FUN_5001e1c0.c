
/* ==== FUN_5001e1c0 @ 5001e1c0 ==== 
 * signature: undefined4 __cdecl FUN_5001e1c0(int param_1, int param_2)
 * body: 5001e1c0-5001e24f
 */

undefined4 __cdecl FUN_5001e1c0(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    iVar3 = 0;
    do {
      puVar1 = (uint *)(*(int *)(param_2 + 8) + iVar3);
      if (puVar1[1] != 4) {
        return 0xffffffff;
      }
      iVar3 = iVar3 + 0xc;
      uVar2 = uVar2 + 1;
      local_10 = *(int *)puVar1[2];
      local_c = *(undefined4 *)(puVar1[2] + 4);
      local_8 = *(undefined4 *)(puVar1[2] + 8);
      local_4 = *(undefined4 *)(puVar1[2] + 0xc);
      FUN_50024bc0(param_1,(float)*puVar1,&local_10);
    } while (uVar2 < *(uint *)(param_2 + 4));
  }
  return 0;
}


