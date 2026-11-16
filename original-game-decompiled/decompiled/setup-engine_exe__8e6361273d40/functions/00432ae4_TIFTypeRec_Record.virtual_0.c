
/* ==== TIFTypeRec_Record.virtual_0 @ 00432ae4 ==== 
 * signature: undefined __register TIFTypeRec_Record.virtual_0(int param_1)
 * body: 00432ae4-00432b17
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFTypeRec_Record.virtual_0
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFTypeRec_Record.virtual_0 */

void TIFTypeRec_Record_virtual_0(int param_1)

{
  int iVar1;
  int iVar2;
  
  TIFTypeRec_virtual_0(param_1);
  iVar1 = FUN_00431250(*(int *)(param_1 + 0x18),*(int *)(*(int *)(param_1 + 0x18) + 0xc) - 1);
  iVar1 = *(int *)(iVar1 + 0x14);
  iVar2 = FUN_00431250(*(int *)(param_1 + 0x1c),*(int *)(*(int *)(param_1 + 0x1c) + 0xc) - 1);
  *(int *)(param_1 + 0x14) = iVar1 + iVar2;
  return;
}


