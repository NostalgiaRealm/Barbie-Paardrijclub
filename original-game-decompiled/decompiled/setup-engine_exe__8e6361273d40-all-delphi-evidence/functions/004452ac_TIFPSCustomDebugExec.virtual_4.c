
/* ==== TIFPSCustomDebugExec.virtual_4 @ 004452ac ==== 
 * signature: undefined __register TIFPSCustomDebugExec.virtual_4(int * param_1)
 * body: 004452ac-004452ae
 * note: Name source: TIFPSCustomDebugExec.virtual_4,TIFPSDebugExec.virtual_4
 */

/* Name source: TIFPSCustomDebugExec.virtual_4,TIFPSDebugExec.virtual_4 */

void TIFPSCustomDebugExec_virtual_4(int *param_1)

{
  TIFPSExec_virtual_4((int)param_1);
  if (param_1[0x23] != 0) {
    (**(code **)(*param_1 + 0x20))();
  }
  return;
}


