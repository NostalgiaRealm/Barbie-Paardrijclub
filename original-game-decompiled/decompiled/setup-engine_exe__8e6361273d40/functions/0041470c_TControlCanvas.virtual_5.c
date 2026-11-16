
/* ==== TControlCanvas.virtual_5 @ 0041470c ==== 
 * signature: undefined __register TControlCanvas.virtual_5(int * param_1)
 * body: 0041470c-00414761
 * note: Independently verified entry; input bytes unchanged. Evidence: TControlCanvas.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControlCanvas.virtual_5 */

void TControlCanvas_virtual_5(int *param_1)

{
  int iVar1;
  
  if (param_1[0xd] == 0) {
    TCanvas_virtual_5();
    return;
  }
  if (param_1[0xe] == 0) {
    if (DAT_0047e5fc[2] == DAT_0047e5fc[3]) {
      FUN_004146bc();
    }
    iVar1 = (**(code **)(*(int *)param_1[0xd] + 0x30))((int *)param_1[0xd],param_1 + 0xf);
    param_1[0xe] = iVar1;
    FUN_0040b8b8(DAT_0047e5fc,param_1);
  }
  FUN_0041b5ac(param_1,param_1[0xe]);
  return;
}


