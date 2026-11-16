
/* ==== TIFTypeRec_Record.Destroy @ 00432b64 ==== 
 * signature: int * __register TIFTypeRec_Record.Destroy(int * param_1, char param_2)
 * body: 00432b64-00432b92
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFTypeRec_Record.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFTypeRec_Record.Destroy */

int * TIFTypeRec_Record_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[6]);
  TObject_Free((int *)param_1[7]);
  TIFTypeRec_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


