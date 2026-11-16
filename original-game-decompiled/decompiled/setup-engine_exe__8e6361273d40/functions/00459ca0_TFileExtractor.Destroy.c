
/* ==== TFileExtractor.Destroy @ 00459ca0 ==== 
 * signature: int * __register TFileExtractor.Destroy(int * param_1, char param_2)
 * body: 00459ca0-00459cdc
 * note: Independently verified entry; input bytes unchanged. Evidence: TFileExtractor.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFileExtractor.Destroy */

int * TFileExtractor_Destroy(int *param_1,char param_2)

{
  if ((char)param_1[0x55] != '\0') {
    FUN_00404e24((undefined *)(param_1 + 2));
    FUN_00402710();
  }
  TObject_Free((int *)param_1[1]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


