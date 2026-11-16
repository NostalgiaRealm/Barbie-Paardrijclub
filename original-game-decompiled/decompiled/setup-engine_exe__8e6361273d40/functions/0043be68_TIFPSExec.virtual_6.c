
/* ==== TIFPSExec.virtual_6 @ 0043be68 ==== 
 * signature: undefined __register TIFPSExec.virtual_6(int param_1)
 * body: 0043be68-0043be8f
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.virtual_6,TIFPSCustomDebugExec.virtual_6
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFPSExec.virtual_6,TIFPSCustomDebugExec.virtual_6 */

void TIFPSExec_virtual_6(int param_1)

{
  if (*(char *)(param_1 + 0x44) == '\x02') {
    *(undefined1 *)(param_1 + 0x44) = 1;
    return;
  }
  if (*(char *)(param_1 + 0x44) == '\x03') {
    *(undefined1 *)(param_1 + 0x44) = 1;
    (**(code **)**(undefined4 **)(param_1 + 0x3c))();
    (**(code **)**(undefined4 **)(param_1 + 0x38))();
  }
  return;
}


