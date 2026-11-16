
/* ==== TBitmap.Destroy @ 0041d204 ==== 
 * signature: int * __register TBitmap.Destroy(int * param_1, char param_2)
 * body: 0041d204-0041d232
 * note: Name source: TBitmap.Destroy
 */

/* Name source: TBitmap.Destroy */

int * TBitmap_Destroy(int *param_1,char param_2)

{
  FUN_0041ce48((int *)param_1[4]);
  TObject_Free((int *)param_1[5]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


