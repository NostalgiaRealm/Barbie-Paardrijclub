
/* ==== TStringList.virtual_16 @ 0040cd34 ==== 
 * signature: undefined __register TStringList.virtual_16(int * param_1, int param_2, int param_3)
 * body: 0040cd34-0040cd70
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_16 */

void TStringList_virtual_16(int *param_1,int param_2,int param_3)

{
  if ((((param_2 < 0) || (param_1[3] <= param_2)) || (param_3 < 0)) || (param_1[3] <= param_3)) {
    FUN_0040b88c(param_1,param_2);
  }
  (**(code **)(*param_1 + 0x6c))();
  FUN_0040cd74((int)param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x68))();
  return;
}


