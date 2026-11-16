
/* ==== FUN_004057b0 @ 004057b0 ==== 
 * signature: undefined __fastcall FUN_004057b0(int * param_1)
 * body: 004057b0-004057de
 */

void __fastcall FUN_004057b0(int *param_1)

{
  param_1[0x22] = -1;
  param_1[0x20] = -1;
  if ((char)param_1[0x12] == '\0') {
    *(undefined1 *)(param_1 + 0x12) = 1;
    *(undefined1 *)((int)param_1 + 0x7a) = 1;
    *(undefined1 *)((int)param_1 + 0x79) = 0;
    *(undefined1 *)(param_1 + 0x1e) = 1;
    (**(code **)(*param_1 + 0x10))(1);
  }
  return;
}


