
/* ==== TIFTypeRec.Destroy @ 00432abc ==== 
 * signature: int * __register TIFTypeRec.Destroy(int * param_1, char param_2)
 * body: 00432abc-00432ae2
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFTypeRec.Destroy,TIFTypeRec_Class.Destroy,TIFTypeRec_Array.Destroy,TIFTypeRec_StaticArray.Destroy,TIFTypeRec_Set.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFTypeRec.Destroy,TIFTypeRec_Class.Destroy,TIFTypeRec_Array.Destroy,TIFTypeRec_StaticArray.Destroy,TIFTypeRec_Set.Destroy
    */

int * TIFTypeRec_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[4]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


