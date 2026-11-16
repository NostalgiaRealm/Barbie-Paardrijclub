
/* ==== FUN_00468cb0 @ 00468cb0 ==== 
 * signature: undefined __fastcall FUN_00468cb0(int * param_1)
 * body: 00468cb0-00468cde
 */

void __fastcall FUN_00468cb0(int *param_1)

{
  thunk_FUN_00469190(param_1);
  if (((short)param_1[0x31] == 0) && ((short)param_1[0x1f] == 0)) {
    *(undefined2 *)(param_1 + 0x20) = 1;
    return;
  }
  *(undefined2 *)(param_1 + 0x20) = 0;
  return;
}


