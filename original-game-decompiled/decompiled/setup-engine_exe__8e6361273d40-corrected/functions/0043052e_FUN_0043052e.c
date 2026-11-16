
/* ==== FUN_0043052e @ 0043052e ==== 
 * signature: undefined __register FUN_0043052e(int param_1, int param_2)
 * body: 0043052e-0043052f
 */

void FUN_0043052e(int param_1,int param_2)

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


