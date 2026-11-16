
/* ==== TRichEditViewer.Destroy @ 0044fe50 ==== 
 * signature: int * __register TRichEditViewer.Destroy(int * param_1, char param_2)
 * body: 0044fe50-0044fe83
 * note: Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.Destroy */

int * TRichEditViewer_Destroy(int *param_1,char param_2)

{
  TCustomMemo_Destroy(param_1,'\0');
  if (*(char *)((int)param_1 + 0x125) != '\0') {
    *(undefined1 *)((int)param_1 + 0x125) = 0;
    FUN_0044fdec();
  }
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


