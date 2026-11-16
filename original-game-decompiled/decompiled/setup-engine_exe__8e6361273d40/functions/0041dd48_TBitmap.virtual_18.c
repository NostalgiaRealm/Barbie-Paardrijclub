
/* ==== TBitmap.virtual_18 @ 0041dd48 ==== 
 * signature: undefined __register TBitmap.virtual_18(int param_1, undefined2 * param_2, BOOL * param_3, undefined4 * param_4)
 * body: 0041dd48-0041dda9
 * note: Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_18
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_18 */

void TBitmap_virtual_18(int param_1,undefined2 *param_2,BOOL *param_3,undefined4 *param_4)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  undefined1 *puStackY_24;
  
  *param_2 = 2;
  FUN_0041d5f4(param_1);
  iVar1 = *(int *)(param_1 + 0x10);
  puStackY_24 = (undefined1 *)0x41dd7d;
  BVar2 = FUN_0041cea4(*(HGDIOBJ *)(iVar1 + 0xc),*(HPALETTE *)(iVar1 + 0x10),*(int *)(iVar1 + 0x14),
                       *(char *)(iVar1 + 0x24),*(int *)(param_1 + 0x14),*(int *)(iVar1 + 0x18));
  *param_3 = BVar2;
  pcStackY_28 = thunk_FUN_00402ef4;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  puStackY_24 = &stack0xfffffffc;
  uVar3 = FUN_0041d110(*(HPALETTE *)(*(int *)(param_1 + 0x10) + 0x10));
  *param_4 = uVar3;
  *in_FS_OFFSET = uStackY_2c;
  FUN_0041ddc4();
  return;
}


