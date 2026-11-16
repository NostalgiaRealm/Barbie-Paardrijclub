
/* ==== DDHAL32_VidMemFree @ baac7f10 ==== 
 * signature: undefined __stdcall DDHAL32_VidMemFree(int param_1, int param_2, int param_3)
 * body: baac7f10-baac7f54
 */

void DDHAL32_VidMemFree(int param_1,int param_2,int param_3)

{
                    /* 0x27f10  2  DDHAL32_VidMemFree */
  EnterCriticalSection(DAT_baadab68);
  if (param_2 < *(int *)(param_1 + 0x3ec)) {
    VidMemFree(*(uint **)(*(int *)(param_1 + 0x3f0) + 0x14 + param_2 * 0x18),param_3);
  }
  LeaveCriticalSection(DAT_baadab68);
  return;
}


