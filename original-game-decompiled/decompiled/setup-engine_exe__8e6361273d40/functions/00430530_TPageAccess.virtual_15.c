
/* ==== TPageAccess.virtual_15 @ 00430530 ==== 
 * signature: undefined __register TPageAccess.virtual_15(int param_1, int param_2)
 * body: 00430530-00430581
 * note: Independently verified entry; input bytes unchanged. Evidence: TPageAccess.virtual_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPageAccess.virtual_15 */

void TPageAccess_virtual_15(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0040b954(*(undefined4 **)(param_1 + 8),param_2);
  TObject_Free(piVar1);
  FUN_0040b8f8(*(undefined4 **)(param_1 + 8),param_2);
  TNotebook_set_PageIndex(*(int **)(param_1 + 0xc),0);
  if ((*(byte *)(*(int **)(param_1 + 0xc) + 7) & 0x10) != 0) {
    piVar1 = FUN_0041fa44(*(int **)(param_1 + 0xc));
    if ((piVar1 != (int *)0x0) && (piVar1[0x4b] != 0)) {
      (**(code **)(*(int *)piVar1[0x4b] + 4))();
    }
  }
  return;
}


