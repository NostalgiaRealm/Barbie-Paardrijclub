
/* ==== TCollection.Destroy @ 0040bd90 ==== 
 * signature: int * __register TCollection.Destroy(int * param_1, char param_2)
 * body: 0040bd90-0040bdc1
 * note: Independently verified entry; input bytes unchanged. Evidence: TCollection.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCollection.Destroy */

int * TCollection_Destroy(int *param_1,char param_2)

{
  param_1[3] = 1;
  if (param_1[2] != 0) {
    FUN_0040be78(param_1);
  }
  TObject_Free((int *)param_1[2]);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


