
/* ==== DirectXLoadString @ 10001cf0 ==== 
 * signature: undefined __stdcall DirectXLoadString(UINT param_1, LPSTR param_2, int param_3)
 * body: 10001cf0-10001d0f
 */

void DirectXLoadString(UINT param_1,LPSTR param_2,int param_3)

{
                    /* 0x1cf0  14  DirectXLoadString */
  LoadStringA(DAT_10007078,param_1,param_2,param_3);
  return;
}


