
/* ==== TStringList.virtual_15 @ 0040ccdc ==== 
 * signature: undefined __register TStringList.virtual_15(int * param_1, int param_2)
 * body: 0040ccdc-0040cd33
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_15 */

void TStringList_virtual_15(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[3] <= param_2)) {
    FUN_0040b88c(param_1,param_2);
  }
  (**(code **)(*param_1 + 0x6c))();
  FUN_00403bcc((VARIANTARG *)(param_1[2] + param_2 * 8),(char *)(DelphiKnownData_0040abf9 + 3));
  param_1[3] = param_1[3] + -1;
  if (param_2 < param_1[3]) {
    FUN_00402780((undefined4 *)(param_1[2] + 8 + param_2 * 8),
                 (undefined4 *)(param_1[2] + param_2 * 8),(param_1[3] - param_2) * 8);
  }
  (**(code **)(*param_1 + 0x68))();
  return;
}


