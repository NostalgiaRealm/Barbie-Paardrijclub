
/* ==== TNewDiskForm.virtual_16 @ 00459b5c ==== 
 * signature: undefined __register TNewDiskForm.virtual_16(int * param_1, ushort * param_2)
 * body: 00459b5c-00459b73
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.virtual_16 */

void TNewDiskForm_virtual_16(int *param_1,ushort *param_2)

{
  if (*(int *)param_2 == DAT_0047ee80) {
    param_2[6] = 1;
    param_2[7] = 0;
    return;
  }
  TForm_virtual_16(param_1,param_2);
  return;
}


