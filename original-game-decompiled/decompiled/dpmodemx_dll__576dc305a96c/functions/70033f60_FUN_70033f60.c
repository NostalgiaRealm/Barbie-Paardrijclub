
/* ==== FUN_70033f60 @ 70033f60 ==== 
 * signature: undefined __cdecl FUN_70033f60(HLINEAPP * param_1, HWND param_2, int param_3, WPARAM param_4)
 * body: 70033f60-70033ff2
 */

void __cdecl FUN_70033f60(HLINEAPP *param_1,HWND param_2,int param_3,WPARAM param_4)

{
  LONG LVar1;
  DWORD DVar2;
  undefined1 local_190 [400];
  
  DVar2 = 0;
  if (param_1[6] != 0) {
    do {
      LVar1 = FUN_70033d40(param_1,DVar2,(int)local_190,400);
      if (LVar1 == 0) {
        SendDlgItemMessageA(param_2,param_3,0x143,0,(LPARAM)local_190);
        if (param_4 == 0xffffffff) {
          param_4 = DVar2;
        }
      }
      DVar2 = DVar2 + 1;
    } while (DVar2 < param_1[6]);
  }
  if (param_4 == 0xffffffff) {
    param_4 = 0;
  }
  SendDlgItemMessageA(param_2,param_3,0x14e,param_4,0);
  return;
}


