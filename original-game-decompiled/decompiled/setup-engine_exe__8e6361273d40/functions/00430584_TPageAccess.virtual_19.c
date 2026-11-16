
/* ==== TPageAccess.virtual_19 @ 00430584 ==== 
 * signature: undefined __register TPageAccess.virtual_19(int param_1, int param_2, uint * param_3)
 * body: 00430584-004305f2
 * note: Independently verified entry; input bytes unchanged. Evidence: TPageAccess.virtual_19
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPageAccess.virtual_19 */

void TPageAccess_virtual_19(int param_1,int param_2,uint *param_3)

{
  int *piVar1;
  
  piVar1 = TPage_virtual_9((int *)(DelphiKnownData_0042e61a + 0xd56),
                           CONCAT31((int3)((uint)param_2 >> 8),1),*(int **)(param_1 + 0xc));
  (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(param_1 + 0xc));
  TForm_set_Caption(piVar1,param_3);
  FUN_0040b9bc(*(int **)(param_1 + 8),param_2,piVar1);
  TNotebook_set_PageIndex(*(int **)(param_1 + 0xc),param_2);
  if ((*(byte *)(*(int **)(param_1 + 0xc) + 7) & 0x10) != 0) {
    piVar1 = FUN_0041fa44(*(int **)(param_1 + 0xc));
    if ((piVar1 != (int *)0x0) && (piVar1[0x4b] != 0)) {
      (**(code **)(*(int *)piVar1[0x4b] + 4))();
    }
  }
  return;
}


