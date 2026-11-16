
/* ==== TMainForm.Destroy @ 0046b6c4 ==== 
 * signature: int * __register TMainForm.Destroy(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046b6c4-0046b6f2
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainForm.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainForm.Destroy */

int * TMainForm_Destroy(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004248fc(DAT_0047e624,param_2,param_3,0x46ca88,(int)param_1);
  TForm_Destroy(param_1,'\0');
  if ((char)param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


