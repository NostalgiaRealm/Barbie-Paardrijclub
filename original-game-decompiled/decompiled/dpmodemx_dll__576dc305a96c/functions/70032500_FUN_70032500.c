
/* ==== FUN_70032500 @ 70032500 ==== 
 * signature: undefined __cdecl FUN_70032500(HWND param_1, undefined4 * param_2)
 * body: 70032500-700325b7
 */

void __cdecl FUN_70032500(HWND param_1,undefined4 *param_2)

{
  LRESULT LVar1;
  
  LVar1 = SendDlgItemMessageA(param_1,0x3eb,0x147,0,0);
  if (LVar1 != -1) {
    *param_2 = *(undefined4 *)(&DAT_70036010 + LVar1 * 4);
    LVar1 = SendDlgItemMessageA(param_1,1000,0x147,0,0);
    if (LVar1 != -1) {
      param_2[1] = *(undefined4 *)(&DAT_70036020 + LVar1 * 4);
      LVar1 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
      if (LVar1 != -1) {
        param_2[2] = *(undefined4 *)(&DAT_70036060 + LVar1 * 4);
        LVar1 = SendDlgItemMessageA(param_1,0x3ea,0x147,0,0);
        if (LVar1 != -1) {
          param_2[3] = *(undefined4 *)(&DAT_70036070 + LVar1 * 4);
          LVar1 = SendDlgItemMessageA(param_1,0x3f1,0x147,0,0);
          if (LVar1 != -1) {
            param_2[4] = *(undefined4 *)(&DAT_70036080 + LVar1 * 4);
          }
        }
      }
    }
  }
  return;
}


