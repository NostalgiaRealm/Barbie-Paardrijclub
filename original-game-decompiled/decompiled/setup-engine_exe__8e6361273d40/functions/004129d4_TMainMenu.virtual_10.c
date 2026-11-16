
/* ==== TMainMenu.virtual_10 @ 004129d4 ==== 
 * signature: undefined __register TMainMenu.virtual_10(int * param_1)
 * body: 004129d4-004129f2
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainMenu.virtual_10
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainMenu.virtual_10 */

void TMainMenu_virtual_10(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[9] != 0) {
    uVar1 = FUN_00412940(param_1);
    if ((char)uVar1 != '\0') {
      DrawMenuBar((HWND)param_1[9]);
    }
  }
  return;
}


