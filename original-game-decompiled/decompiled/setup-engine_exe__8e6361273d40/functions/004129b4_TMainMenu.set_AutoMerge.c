
/* ==== TMainMenu.set_AutoMerge @ 004129b4 ==== 
 * signature: undefined __register TMainMenu.set_AutoMerge(int param_1, char param_2)
 * body: 004129b4-004129d2
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainMenu.set_AutoMerge
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainMenu.set_AutoMerge */

void TMainMenu_set_AutoMerge(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    if (*(HWND *)(param_1 + 0x24) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x24),0xb015,0,0);
    }
  }
  return;
}


