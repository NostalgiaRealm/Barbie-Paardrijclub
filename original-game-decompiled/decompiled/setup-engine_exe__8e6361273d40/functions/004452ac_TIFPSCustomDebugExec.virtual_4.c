
/* ==== TIFPSCustomDebugExec.virtual_4 @ 004452ac ==== 
 * signature: undefined __register TIFPSCustomDebugExec.virtual_4(int * param_1)
 * body: 004452ac-004452c7
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSCustomDebugExec.virtual_4,TIFPSDebugExec.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFPSCustomDebugExec.virtual_4,TIFPSDebugExec.virtual_4 */

void TIFPSCustomDebugExec_virtual_4(int *param_1)

{
  TIFPSExec_virtual_4((int)param_1);
  if (param_1[0x23] != 0) {
    (**(code **)(*param_1 + 0x20))();
  }
  return;
}


