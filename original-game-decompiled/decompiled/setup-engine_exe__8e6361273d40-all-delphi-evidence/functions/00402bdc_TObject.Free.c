
/* ==== TObject.Free @ 00402bdc ==== 
 * signature: undefined __register TObject.Free(int * param_1)
 * body: 00402bdc-00402be7
 * note: Name source: TObject.Free
 */

/* Name source: TObject.Free */

void TObject_Free(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + -4))(param_1,1);
  }
  return;
}


