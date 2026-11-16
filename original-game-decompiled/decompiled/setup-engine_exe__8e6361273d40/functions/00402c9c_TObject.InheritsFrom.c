
/* ==== TObject.InheritsFrom @ 00402c9c ==== 
 * signature: undefined4 __register TObject.InheritsFrom(int param_1, int param_2)
 * body: 00402c9c-00402caa
 * note: Independently verified entry; input bytes unchanged. Evidence: TObject.InheritsFrom
 */

/* Independently verified entry; input bytes unchanged. Evidence: TObject.InheritsFrom */

undefined4 TObject_InheritsFrom(int param_1,int param_2)

{
  do {
    if (param_1 == param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    param_1 = *(int *)(param_1 + -0x14);
  } while (param_1 != 0);
  return 0;
}


