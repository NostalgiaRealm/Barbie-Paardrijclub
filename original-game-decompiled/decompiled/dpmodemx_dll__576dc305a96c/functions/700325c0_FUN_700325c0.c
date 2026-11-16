
/* ==== FUN_700325c0 @ 700325c0 ==== 
 * signature: undefined __cdecl FUN_700325c0(HWND param_1, int param_2, UINT param_3, int param_4)
 * body: 700325c0-70032629
 */

void __cdecl FUN_700325c0(HWND param_1,int param_2,UINT param_3,int param_4)

{
  int iVar1;
  CHAR local_c8 [200];
  
  for (; (int)param_3 <= param_4; param_3 = param_3 + 1) {
    iVar1 = LoadStringA(DAT_70036004,param_3,local_c8,200);
    if (iVar1 != 0) {
      SendDlgItemMessageA(param_1,param_2,0x143,0,(LPARAM)local_c8);
    }
  }
  return;
}


