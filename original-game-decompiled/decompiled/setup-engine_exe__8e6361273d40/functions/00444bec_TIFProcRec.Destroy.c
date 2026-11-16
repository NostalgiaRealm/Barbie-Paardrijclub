
/* ==== TIFProcRec.Destroy @ 00444bec ==== 
 * signature: int * __register TIFProcRec.Destroy(int * param_1, char param_2)
 * body: 00444bec-00444c12
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFProcRec.Destroy,TIFExternalProcRec.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFProcRec.Destroy,TIFExternalProcRec.Destroy */

int * TIFProcRec_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[1]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


