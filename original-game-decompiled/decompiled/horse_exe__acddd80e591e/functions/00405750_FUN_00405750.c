
/* ==== FUN_00405750 @ 00405750 ==== 
 * signature: undefined __fastcall FUN_00405750(int * param_1)
 * body: 00405750-004057a0
 */

void __fastcall FUN_00405750(int *param_1)

{
  if ((char)param_1[0x12] != '\0') {
    *(undefined1 *)(param_1 + 0x12) = 0;
    MoveWindow((HWND)param_1[0x16],param_1[6] / 2 + param_1[0xe],param_1[7] / 2 + param_1[0xf],0,0,0
              );
    ShowWindow((HWND)param_1[0x16],6);
    (**(code **)(*param_1 + 0x10))(0);
  }
  return;
}


