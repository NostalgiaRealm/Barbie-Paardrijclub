
/* ==== TNewDiskForm.virtual_9 @ 00459854 ==== 
 * signature: int * __register TNewDiskForm.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00459854-00459918
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.virtual_9 */

int * TNewDiskForm_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  HBITMAP pHVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  int local_10;
  int local_c;
  char local_5;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  local_5 = (char)param_2;
  TForm_virtual_9(param_1,0,param_3);
  FUN_0046b458(param_1,&local_c,&local_10);
  TForm_set_Caption(param_1,DAT_0047ebbc);
  TForm_set_Caption((int *)param_1[0x6d],DAT_0047ed18);
  TForm_set_Caption((int *)param_1[0x6f],DAT_0047eb90);
  TForm_set_Caption((int *)param_1[0x70],DAT_0047ebac);
  TForm_set_Caption((int *)param_1[0x71],DAT_0047eb94);
  iVar1 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00)
  ;
  param_1[0x73] = iVar1;
  pHVar2 = LoadBitmapA(DAT_0047e014,(LPCSTR)(DelphiKnownData_00459919 + 3));
  FUN_0041db34(iVar1,pHVar2);
  if (local_5 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffd8;
  }
  return param_1;
}


