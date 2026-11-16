
/* ==== TCustomMemoryStream.virtual_2 @ 0040d428 ==== 
 * signature: undefined4 __register TCustomMemoryStream.virtual_2(int param_1, int param_2, short param_3)
 * body: 0040d428-0040d44a
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomMemoryStream.virtual_2,TMemoryStream.virtual_2,TResourceStream.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomMemoryStream.virtual_2,TMemoryStream.virtual_2,TResourceStream.virtual_2 */

undefined4 TCustomMemoryStream_virtual_2(int param_1,int param_2,short param_3)

{
  if (param_3 == 0) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  else if (param_3 == 1) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  }
  else if (param_3 == 2) {
    *(int *)(param_1 + 0xc) = param_2 + *(int *)(param_1 + 8);
  }
  return *(undefined4 *)(param_1 + 0xc);
}


