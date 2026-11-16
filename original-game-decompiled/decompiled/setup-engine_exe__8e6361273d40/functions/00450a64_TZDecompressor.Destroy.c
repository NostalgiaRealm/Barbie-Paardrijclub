
/* ==== TZDecompressor.Destroy @ 00450a64 ==== 
 * signature: int * __register TZDecompressor.Destroy(int * param_1, char param_2)
 * body: 00450a64-00450a90
 * note: Independently verified entry; input bytes unchanged. Evidence: TZDecompressor.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TZDecompressor.Destroy */

int * TZDecompressor_Destroy(int *param_1,char param_2)

{
  if ((char)param_1[3] != '\0') {
    FUN_00450c08((int)(param_1 + 4));
  }
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


