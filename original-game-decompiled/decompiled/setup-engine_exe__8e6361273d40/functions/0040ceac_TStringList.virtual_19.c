
/* ==== TStringList.virtual_19 @ 0040ceac ==== 
 * signature: undefined __register TStringList.virtual_19(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040ceac-0040cee1
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_19
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_19 */

void TStringList_virtual_19(int *param_1,int param_2,undefined4 *param_3)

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
  if ((param_2 < 0) || (param_1[3] < param_2)) {
    FUN_0040b88c(piVar1,iVar2);
  }
  FUN_0040cee4(param_1,param_2,param_3);
  return;
}


