
/* ==== TReader.Destroy @ 0040db4c ==== 
 * signature: int * __register TReader.Destroy(int * param_1, char param_2)
 * body: 0040db4c-0040db7e
 * note: Independently verified entry; input bytes unchanged. Evidence: TReader.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TReader.Destroy */

int * TReader_Destroy(int *param_1,char param_2)

{
  (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1],param_1[4] - param_1[5],1);
  TFiler_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


