
/* ==== TScreen.Destroy @ 00423530 ==== 
 * signature: int * __register TScreen.Destroy(int * param_1, char param_2)
 * body: 00423530-0042356d
 * note: Name source: TScreen.Destroy
 */

/* Name source: TScreen.Destroy */

int * TScreen_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0xc]);
  TObject_Free((int *)param_1[0xb]);
  TObject_Free((int *)param_1[8]);
  FUN_00423664((int)param_1);
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


