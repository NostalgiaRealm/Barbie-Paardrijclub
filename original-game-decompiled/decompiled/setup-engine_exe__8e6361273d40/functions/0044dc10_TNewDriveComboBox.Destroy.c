
/* ==== TNewDriveComboBox.Destroy @ 0044dc10 ==== 
 * signature: int * __register TNewDriveComboBox.Destroy(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044dc10-0044dc45
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.Destroy */

int * TNewDriveComboBox_Destroy(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004248fc(DAT_0047e624,param_2,param_3,0x44dc48,(int)param_1);
  FUN_0044e588((int)param_1);
  TCustomComboBox_Destroy(param_1,'\0');
  if ((char)param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


