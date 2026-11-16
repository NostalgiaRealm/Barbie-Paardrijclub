
/* ==== FUN_2bfd2d30 @ 2bfd2d30 ==== 
 * signature: undefined4 __cdecl FUN_2bfd2d30(HWND param_1, undefined4 param_2, int param_3)
 * body: 2bfd2d30-2bfd2dba
 */

undefined4 __cdecl FUN_2bfd2d30(HWND param_1,undefined4 param_2,int param_3)

{
  LRESULT LVar1;
  int iVar2;
  
  if (*(int *)(param_3 + 8) == -0xc9) {
    KillTimer(param_1,1000);
    LVar1 = SendMessageA(DAT_2bfe8034,0x188,0,0);
    DAT_2bfe6180 = (short)LVar1;
    DAT_2bfe62c8 = (short)LVar1;
    return 1;
  }
  if (*(int *)(param_3 + 8) != -200) {
    return 1;
  }
  iVar2 = FUN_2bfd34a0();
  if (iVar2 == 0) {
    return 0;
  }
  FUN_2bfd3c70();
  FUN_2bfd2f40();
  SetTimer(param_1,1000,200,(TIMERPROC)0x0);
  return 1;
}


