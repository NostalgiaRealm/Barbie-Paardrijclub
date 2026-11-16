
/* ==== TWriter.Destroy @ 0040f3d4 ==== 
 * signature: int * __register TWriter.Destroy(int * param_1, char param_2)
 * body: 0040f3d4-0040f3f9
 * note: Independently verified entry; input bytes unchanged. Evidence: TWriter.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWriter.Destroy */

int * TWriter_Destroy(int *param_1,char param_2)

{
  FUN_0040f570((int)param_1);
  TFiler_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


