
/* ==== TPopupMenu.Destroy @ 00412d68 ==== 
 * signature: int * __register TPopupMenu.Destroy(int * param_1, char param_2)
 * body: 00412d68-00412d92
 * note: Independently verified entry; input bytes unchanged. Evidence: TPopupMenu.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPopupMenu.Destroy */

int * TPopupMenu_Destroy(int *param_1,char param_2)

{
  FUN_00412cf0(DAT_0047e5bc,(int)param_1);
  TMenu_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


