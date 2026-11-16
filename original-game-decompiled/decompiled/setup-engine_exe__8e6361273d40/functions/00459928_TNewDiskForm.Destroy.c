
/* ==== TNewDiskForm.Destroy @ 00459928 ==== 
 * signature: int * __register TNewDiskForm.Destroy(int * param_1, char param_2)
 * body: 00459928-00459951
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.Destroy */

int * TNewDiskForm_Destroy(int *param_1,char param_2)

{
  TForm_Destroy(param_1,'\0');
  TObject_Free((int *)param_1[0x73]);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


