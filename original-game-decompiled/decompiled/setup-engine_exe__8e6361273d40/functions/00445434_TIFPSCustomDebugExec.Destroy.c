
/* ==== TIFPSCustomDebugExec.Destroy @ 00445434 ==== 
 * signature: int * __register TIFPSCustomDebugExec.Destroy(int * param_1, char param_2)
 * body: 00445434-0044547f
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSCustomDebugExec.Destroy,TIFPSDebugExec.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFPSCustomDebugExec.Destroy,TIFPSDebugExec.Destroy */

int * TIFPSCustomDebugExec_Destroy(int *param_1,char param_2)

{
  (**(code **)(*param_1 + 0x10))();
  TObject_Free((int *)param_1[0x1f]);
  TObject_Free((int *)param_1[0x22]);
  TObject_Free((int *)param_1[0x23]);
  param_1[0x23] = 0;
  TIFPSExec_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


