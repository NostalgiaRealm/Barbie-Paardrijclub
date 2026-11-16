
/* ==== TNotebook.Destroy @ 0043081c ==== 
 * signature: int * __register TNotebook.Destroy(int * param_1, char param_2)
 * body: 0043081c-00430850
 * note: Independently verified entry; input bytes unchanged. Evidence: TNotebook.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNotebook.Destroy */

int * TNotebook_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x41]);
  TObject_Free((int *)param_1[0x40]);
  TCustomControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


