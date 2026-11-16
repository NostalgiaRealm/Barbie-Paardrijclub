
/* ==== TRichEditViewer.virtual_23 @ 0044fe84 ==== 
 * signature: undefined __register TRichEditViewer.virtual_23(int * param_1, int * param_2)
 * body: 0044fe84-0044fef3
 * note: Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.virtual_23 */

void TRichEditViewer_virtual_23(int *param_1,int *param_2)

{
  if (((char)param_1[0x49] != '\0') && (*(char *)((int)param_1 + 0x125) == '\0')) {
    *(undefined1 *)((int)param_1 + 0x125) = 1;
    FUN_0044fd80();
  }
  TCustomMemo_virtual_23(param_1,param_2);
  if ((char)param_1[0x49] == '\0') {
    FUN_00407a9c((char *)(param_2 + 0x13),(char *)(DelphiKnownData_0044fef4 + 0x18));
  }
  else {
    if (DAT_0047e764 != 2) {
      FUN_004167a0(param_1,(int)param_2,(LPCSTR)(DelphiKnownData_0044fef4 + 0xc));
      return;
    }
    FUN_004167a0(param_1,(int)param_2,(LPCSTR)DelphiKnownData_0044fef4);
  }
  return;
}


