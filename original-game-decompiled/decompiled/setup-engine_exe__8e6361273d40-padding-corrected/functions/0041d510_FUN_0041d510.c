
/* ==== FUN_0041d510 @ 0041d510 ==== 
 * signature: undefined __register FUN_0041d510(int param_1)
 * body: 0041d510-0041d54f
 */

void FUN_0041d510(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (1 < *(int *)(iVar1 + 4)) {
    FUN_0041d2a0(param_1,*(HGDIOBJ *)(iVar1 + 0xc),*(HPALETTE *)(iVar1 + 0x10),
                 *(char *)(iVar1 + 0x24),*(int *)(iVar1 + 0x18),*(int *)(iVar1 + 0x14));
    return;
  }
  TObject_Free(*(int **)(iVar1 + 8));
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined1 *)(iVar1 + 0x25) = 0;
  return;
}


