
/* ==== TRichEditViewer.set_UseRichEdit @ 0044ff80 ==== 
 * signature: undefined __register TRichEditViewer.set_UseRichEdit(int * param_1, char param_2)
 * body: 0044ff80-0044ffb6
 * note: Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.set_UseRichEdit
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.set_UseRichEdit */

void TRichEditViewer_set_UseRichEdit(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x49]) {
    *(char *)(param_1 + 0x49) = param_2;
    FUN_00416bc8(param_1);
    if ((param_2 == '\0') && (*(char *)((int)param_1 + 0x125) != '\0')) {
      *(undefined1 *)((int)param_1 + 0x125) = 0;
      FUN_0044fdec();
    }
  }
  return;
}


