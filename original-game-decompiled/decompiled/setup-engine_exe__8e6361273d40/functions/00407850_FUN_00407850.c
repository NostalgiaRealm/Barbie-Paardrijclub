
/* ==== FUN_00407850 @ 00407850 ==== 
 * signature: undefined __register FUN_00407850(undefined4 * param_1, int param_2, int * param_3)
 * body: 00407850-004078e9
 */

void FUN_00407850(undefined4 *param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_00403518(param_3,(int)param_1);
  iVar4 = 1;
  iVar2 = FUN_004035f8(param_2);
  while( true ) {
    uVar3 = FUN_0040733c((undefined *)*param_3);
    iVar5 = iVar4;
    if ((char)uVar3 != '\0') {
      return;
    }
    for (; (iVar5 <= iVar2 && (*(char *)(param_2 + -1 + iVar5) == ';')); iVar5 = iVar5 + 1) {
    }
    iVar4 = iVar5;
    if (iVar2 < iVar5) break;
    for (; (iVar4 <= iVar2 && (*(char *)(param_2 + -1 + iVar4) != ';')); iVar4 = iVar4 + 1) {
    }
    FUN_004037fc(param_2,iVar5,iVar4 - iVar5,param_3);
    cVar1 = *(char *)(param_2 + -2 + iVar4);
    if ((cVar1 != ':') && (cVar1 != '\\')) {
      FUN_00403600(param_3,(undefined4 *)(DelphiKnownData_004078ea + 10));
    }
    FUN_00403600(param_3,param_1);
  }
  FUN_00403484(param_3);
  return;
}


