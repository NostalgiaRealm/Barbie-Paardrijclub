
/* ==== TGraphic.virtual_14 @ 0041cbc8 ==== 
 * signature: undefined __register TGraphic.virtual_14(int * param_1, undefined * param_2)
 * body: 0041cbc8-0041cc12
 * note: Independently verified entry; input bytes unchanged. Evidence: TGraphic.virtual_14,TBitmap.virtual_14,TIcon.virtual_14
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TGraphic.virtual_14,TBitmap.virtual_14,TIcon.virtual_14 */

void TGraphic_virtual_14(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x41cbe2;
  piVar1 = (int *)FUN_0040d314(0x40addc,CONCAT31((int3)((uint)param_2 >> 8),1),param_2,0xffff);
  pcStackY_14 = thunk_FUN_004030e8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x40))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x41cc12;
  TObject_Free(piVar1);
  return;
}


