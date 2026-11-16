
/* ==== FUN_700323e0 @ 700323e0 ==== 
 * signature: undefined __cdecl FUN_700323e0(HWND param_1, int * param_2)
 * body: 700323e0-700324fc
 */

void __cdecl FUN_700323e0(HWND param_1,int *param_2)

{
  WPARAM WVar1;
  LPARAM LVar2;
  
  FUN_700325c0(param_1,0x3eb,1,4);
  FUN_700325c0(param_1,1000,0x10,0x1e);
  FUN_700325c0(param_1,0x3e9,0x20,0x22);
  FUN_700325c0(param_1,0x3ea,0x23,0x26);
  FUN_700325c0(param_1,0x3f1,0x27,0x2b);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036010,0x10,*param_2);
  SendDlgItemMessageA(param_1,0x3eb,0x14e,WVar1,LVar2);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036020,0x3c,param_2[1]);
  SendDlgItemMessageA(param_1,1000,0x14e,WVar1,LVar2);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036060,0xc,param_2[2]);
  SendDlgItemMessageA(param_1,0x3e9,0x14e,WVar1,LVar2);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036070,0x10,param_2[3]);
  SendDlgItemMessageA(param_1,0x3ea,0x14e,WVar1,LVar2);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036080,0x14,param_2[4]);
  SendDlgItemMessageA(param_1,0x3f1,0x14e,WVar1,LVar2);
  return;
}


