
/* ==== TStringList.virtual_8 @ 0040cf94 ==== 
 * signature: undefined __register TStringList.virtual_8(int * param_1, int param_2, undefined4 param_3)
 * body: 0040cf94-0040cfc3
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_8
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_8 */

void TStringList_virtual_8(int *param_1,int param_2,undefined4 param_3)

{
  if ((param_2 < 0) || (param_1[3] <= param_2)) {
    FUN_0040b88c(param_1,param_2);
  }
  (**(code **)(*param_1 + 0x6c))();
  *(undefined4 *)(param_1[2] + 4 + param_2 * 8) = param_3;
  (**(code **)(*param_1 + 0x68))();
  return;
}


