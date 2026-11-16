
/* ==== TStringList.virtual_7 @ 0040cf4c ==== 
 * signature: undefined __register TStringList.virtual_7(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040cf4c-0040cf91
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_7
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_7 */

void TStringList_virtual_7(int *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int extraout_EDX;
  int iVar2;
  
  piVar1 = param_1;
  iVar2 = param_2;
  if ((char)param_1[5] != '\0') {
    piVar1 = (int *)FUN_0040b874(0xf00d,param_2);
    iVar2 = extraout_EDX;
  }
  if ((param_2 < 0) || (param_1[3] <= param_2)) {
    FUN_0040b88c(piVar1,iVar2);
  }
  (**(code **)(*param_1 + 0x6c))();
  FUN_004034d4((int *)(param_1[2] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x68))();
  return;
}


