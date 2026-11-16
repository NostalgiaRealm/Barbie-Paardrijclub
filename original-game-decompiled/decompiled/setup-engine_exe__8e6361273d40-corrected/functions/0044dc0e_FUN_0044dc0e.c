
/* ==== FUN_0044dc0e @ 0044dc0e ==== 
 * signature: int * __register FUN_0044dc0e(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044dc0e-0044dc0f
 */

int * FUN_0044dc0e(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004248fc(DAT_0047e624,param_2,param_3,0x44dc48,(int)param_1);
  FUN_0044e588((int)param_1);
  TCustomComboBox_Destroy(param_1,'\0');
  if ((char)param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


