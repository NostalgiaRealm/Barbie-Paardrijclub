
/* ==== TIFPSRuntimeAttribute.Destroy @ 00444a9c ==== 
 * signature: int * __register TIFPSRuntimeAttribute.Destroy(int * param_1, char param_2)
 * body: 00444a9c-00444ac2
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSRuntimeAttribute.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSRuntimeAttribute.Destroy */

int * TIFPSRuntimeAttribute_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[1]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


