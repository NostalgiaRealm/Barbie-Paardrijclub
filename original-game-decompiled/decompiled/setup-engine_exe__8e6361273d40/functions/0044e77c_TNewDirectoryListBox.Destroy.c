
/* ==== TNewDirectoryListBox.Destroy @ 0044e77c ==== 
 * signature: int * __register TNewDirectoryListBox.Destroy(int * param_1, char param_2)
 * body: 0044e77c-0044e7a1
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.Destroy */

int * TNewDirectoryListBox_Destroy(int *param_1,char param_2)

{
  FUN_0044f198((int)param_1);
  TCustomListBox_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


