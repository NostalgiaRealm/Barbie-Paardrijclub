
/* ==== TObject.InheritsFrom @ 00402994 ==== 
 * signature: undefined4 __register TObject.InheritsFrom(int param_1, int param_2)
 * body: 00402994-004029a2
 * note: Name source: TObject.InheritsFrom
 */

/* Name source: TObject.InheritsFrom */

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


