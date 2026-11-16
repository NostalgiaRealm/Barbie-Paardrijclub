
/* ==== TBitmap.virtual_3 @ 0041d1bc ==== 
 * signature: int __register TBitmap.virtual_3(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041d1bc-0041d203
 * note: Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_3
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_3 */

int TBitmap_virtual_3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TGraphic_virtual_3(param_1,0,param_3);
  iVar1 = FUN_00402bb4(0x419d98,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  *(int *)(param_1 + 0x10) = iVar1;
  FUN_0041ce44(iVar1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


