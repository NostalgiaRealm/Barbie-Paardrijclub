
/* ==== FUN_2000d300 @ 2000d300 ==== 
 * signature: undefined __stdcall FUN_2000d300(int param_1, undefined4 * param_2, undefined4 * param_3, LPSTR param_4)
 * body: 2000d300-2000d379
 */

void FUN_2000d300(int param_1,undefined4 *param_2,undefined4 *param_3,LPSTR param_4)

{
  UINT_PTR local_38;
  tagWAVEOUTCAPSA local_34;
  
  if (param_1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x14);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x18);
    }
    if (param_4 != (LPSTR)0x0) {
      _AIL_lock_0();
      waveOutGetID(*(HWAVEOUT *)(param_1 + 0x68),&local_38);
      waveOutGetDevCapsA(local_38,&local_34,0x34);
      _AIL_unlock_0();
      lstrcatA(param_4,s_WaveOut___20036830);
      lstrcatA(param_4,local_34.szPname);
    }
  }
  return;
}


