
/* ==== TCustomComboBox.Destroy @ 0042a7bc ==== 
 * signature: int * __register TCustomComboBox.Destroy(int * param_1, char param_2)
 * body: 0042a7bc-0042a823
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.Destroy,TComboBox.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.Destroy,TComboBox.Destroy */

int * TCustomComboBox_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0041884c((int)param_1);
  if (bVar1) {
    (**(code **)(*param_1 + 0x68))();
  }
  FUN_0041f82c(param_1[0x48]);
  FUN_0041f82c(param_1[0x47]);
  TObject_Free((int *)param_1[0x40]);
  TObject_Free((int *)param_1[0x3f]);
  TObject_Free((int *)param_1[0x4c]);
  TWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


