
/* ==== TBitmap.virtual_6 @ 0041d550 ==== 
 * signature: undefined4 __register TBitmap.virtual_6(int param_1)
 * body: 0041d550-0041d564
 * note: Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_6
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_6 */

undefined4 TBitmap_virtual_6(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar1 + 0xc) == 0) && (*(int *)(iVar1 + 8) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


