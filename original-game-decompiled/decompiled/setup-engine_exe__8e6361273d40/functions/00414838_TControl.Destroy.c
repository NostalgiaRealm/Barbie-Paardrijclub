
/* ==== TControl.Destroy @ 00414838 ==== 
 * signature: int * __register TControl.Destroy(int * param_1, char param_2)
 * body: 00414838-0041487b
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.Destroy */

int * TControl_Destroy(int *param_1,char param_2)

{
  FUN_00423d7c(DAT_0047e624,(int)param_1);
  TObject_Free((int *)param_1[0x11]);
  FUN_00407bf0(param_1[0x10]);
  (**(code **)(*param_1 + 0x3c))(param_1,0);
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


