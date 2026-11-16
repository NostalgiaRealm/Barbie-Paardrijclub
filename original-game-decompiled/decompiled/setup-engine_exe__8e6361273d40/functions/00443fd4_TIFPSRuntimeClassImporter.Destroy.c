
/* ==== TIFPSRuntimeClassImporter.Destroy @ 00443fd4 ==== 
 * signature: int * __register TIFPSRuntimeClassImporter.Destroy(int * param_1, char param_2)
 * body: 00443fd4-00444001
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSRuntimeClassImporter.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSRuntimeClassImporter.Destroy
    */

int * TIFPSRuntimeClassImporter_Destroy(int *param_1,char param_2)

{
  FUN_00443f60((int)param_1);
  TObject_Free((int *)param_1[1]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


