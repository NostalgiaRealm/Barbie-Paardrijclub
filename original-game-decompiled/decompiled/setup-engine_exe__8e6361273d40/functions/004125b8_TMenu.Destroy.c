
/* ==== TMenu.Destroy @ 004125b8 ==== 
 * signature: int * __register TMenu.Destroy(int * param_1, char param_2)
 * body: 004125b8-004125de
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenu.Destroy,TMainMenu.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenu.Destroy,TMainMenu.Destroy */

int * TMenu_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[8]);
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


