
/* ==== TWizardForm.PreparingErrorPaintBoxPaint @ 0045fc6c ==== 
 * signature: undefined __register TWizardForm.PreparingErrorPaintBoxPaint(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045fc6c-0045fcf5
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.PreparingErrorPaintBoxPaint
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWizardForm.PreparingErrorPaintBoxPaint */

void TWizardForm_PreparingErrorPaintBoxPaint(int param_1,undefined4 param_2,undefined4 param_3)

{
  HBITMAP pHVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_18 [4];
  int *local_8;
  
  pcStack_20 = (code *)0x45fc81;
  local_8 = (int *)TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  pHVar1 = LoadBitmapA(DAT_0047e014,(LPCSTR)DelphiKnownData_0045fd04);
  FUN_0041db34((int)local_8,pHVar1);
  FUN_0040b150(0,0,0x10,local_18,0x10);
  FUN_0041adb0(*(int **)(*(int *)(param_1 + 0x280) + 0xa8),local_18,(int)local_8,0xc0c0c0,local_18);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0045fcfd;
  pcStack_24 = (code *)0x45fcf5;
  TObject_Free(local_8);
  return;
}


