
/* ==== TBitmap.virtual_10 @ 0041dc04 ==== 
 * signature: undefined __register TBitmap.virtual_10(int param_1, int param_2)
 * body: 0041dc04-0041dc30
 * note: Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_10
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_10 */

void TBitmap_virtual_10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (param_2 != *(int *)(iVar1 + 0x18)) {
    FUN_0041d2a0(param_1,*(HGDIOBJ *)(iVar1 + 0xc),*(HPALETTE *)(iVar1 + 0x10),
                 *(char *)(iVar1 + 0x24),param_2,*(int *)(iVar1 + 0x14));
    FUN_0041c944(param_1);
  }
  return;
}


