
/* ==== FUN_baacb910 @ baacb910 ==== 
 * signature: undefined4 __stdcall FUN_baacb910(int param_1)
 * body: baacb910-baacb989
 */

undefined4 FUN_baacb910(int param_1)

{
  uint *puVar1;
  uint uVar2;
  
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x14) = 0;
  puVar1 = (uint *)(*(int *)(param_1 + 4) + 4);
  *puVar1 = *puVar1 | 0x180;
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 4);
  if (((uVar2 & 1) != 0) && ((uVar2 & 0x200) == 0)) {
    **(undefined1 **)(*(int *)(param_1 + 4) + 0x10) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 1) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 2) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x3fc) = 0xff;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x3fd) = 0xff;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x3fe) = 0xff;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}


