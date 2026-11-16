
/* ==== TNewCheckListBox.virtual_9 @ 00449668 ==== 
 * signature: undefined __register TNewCheckListBox.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00449668-00449706
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.virtual_9 */

void TNewCheckListBox_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  HBITMAP pHVar2;
  int iVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    pcStack_24 = (code *)0x44967a;
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
  }
  pcStack_24 = (code *)0x44968a;
  TCustomListBox_virtual_9(param_1,0,param_3);
  pcStack_24 = (code *)0x449696;
  piVar1 = (int *)TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                                    extraout_ECX_00);
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  pHVar2 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7ff7);
  FUN_0041db34((int)piVar1,pHVar2);
  iVar3 = (**(code **)(*piVar1 + 0x20))();
  if (iVar3 < 0) {
    iVar3 = iVar3 + 3;
  }
  param_1[0x52] = iVar3 >> 2;
  iVar3 = (**(code **)(*piVar1 + 0x1c))();
  param_1[0x51] = iVar3 / 3;
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0044970e;
  pcStack_28 = (code *)0x449706;
  TObject_Free(piVar1);
  return;
}


