
/* ==== TIFInternalProcRec.Destroy @ 00444b78 ==== 
 * signature: int * __register TIFInternalProcRec.Destroy(int * param_1, char param_2)
 * body: 00444b78-00444ba5
 * note: Name source: TIFInternalProcRec.Destroy
 */

/* Name source: TIFInternalProcRec.Destroy */

int * TIFInternalProcRec_Destroy(int *param_1,char param_2)

{
  if (param_1[2] != 0) {
    FUN_00402668(param_1[2]);
  }
  TIFProcRec_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


