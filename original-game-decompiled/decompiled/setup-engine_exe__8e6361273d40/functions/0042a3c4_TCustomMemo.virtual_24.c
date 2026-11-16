
/* ==== TCustomMemo.virtual_24 @ 0042a3c4 ==== 
 * signature: undefined __register TCustomMemo.virtual_24(int param_1, LPARAM * param_2)
 * body: 0042a3c4-0042a419
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.virtual_24,TMemo.virtual_24
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomMemo.virtual_24,TMemo.virtual_24 */

void TCustomMemo_virtual_24(int param_1,LPARAM *param_2)

{
  HWND hWnd;
  
  hWnd = CreateWindowExA(param_2[2],(LPCSTR)(param_2 + 0x13),(LPCSTR)FUN_0042a41c,param_2[1],
                         param_2[3],param_2[4],param_2[5],param_2[6],(HWND)param_2[7],(HMENU)0x0,
                         DAT_0047e014,(LPVOID)param_2[8]);
  *(HWND *)(param_1 + 0xc0) = hWnd;
  SendMessageA(hWnd,0xc,0,*param_2);
  return;
}


