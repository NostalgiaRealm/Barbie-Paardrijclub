
/* ==== TStringList.virtual_14 @ 0040cca4 ==== 
 * signature: undefined __register TStringList.virtual_14(int * param_1)
 * body: 0040cca4-0040ccda
 * note: Name source: TStringList.virtual_14
 */

/* Name source: TStringList.virtual_14 */

void TStringList_virtual_14(int *param_1)

{
  if (param_1[3] != 0) {
    (**(code **)(*param_1 + 0x6c))();
    FUN_00403b44((VARIANTARG *)param_1[2],(char *)DelphiKnownData_0040abfc,param_1[3]);
    param_1[3] = 0;
    FUN_0040d080((int)param_1,0);
    (**(code **)(*param_1 + 0x68))();
  }
  return;
}


