
/* ==== DirectSoundCaptureEnumerateW @ beb0b040 ==== 
 * signature: int __stdcall DirectSoundCaptureEnumerateW(int param_1, undefined4 param_2)
 * body: beb0b040-beb0b086
 */

int DirectSoundCaptureEnumerateW(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  int local_4;
  
                    /* 0x1b040  8  DirectSoundCaptureEnumerateW */
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  local_c = param_1;
  local_8 = param_2;
  local_4 = 0;
  iVar1 = DirectSoundCaptureEnumerateA(FUN_beb0afb0,&local_c);
  if (-1 < iVar1) {
    iVar1 = local_4;
  }
  return iVar1;
}


