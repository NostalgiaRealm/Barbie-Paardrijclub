
/* ==== TRichEditViewer.virtual_24 @ 0044ff14 ==== 
 * signature: undefined __register TRichEditViewer.virtual_24(int * param_1, LPARAM * param_2)
 * body: 0044ff14-0044ff7c
 * note: Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.virtual_24
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.virtual_24 */

void TRichEditViewer_virtual_24(int *param_1,LPARAM *param_2)

{
  HWND pHVar1;
  uint uVar2;
  UINT UVar3;
  WPARAM WVar4;
  LPARAM LVar5;
  
  TCustomMemo_virtual_24((int)param_1,param_2);
  if (((char)param_1[0x49] != '\0') && (DAT_0047e764 == 2)) {
    LVar5 = 0;
    WVar4 = 0;
    UVar3 = 0x43b;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    uVar2 = SendMessageA(pHVar1,UVar3,WVar4,LVar5);
    uVar2 = uVar2 | 0x4000000;
    WVar4 = 0;
    UVar3 = 0x445;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    SendMessageA(pHVar1,UVar3,WVar4,uVar2);
    LVar5 = 0;
    WVar4 = 1;
    UVar3 = 0x45b;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    SendMessageA(pHVar1,UVar3,WVar4,LVar5);
  }
  return;
}


