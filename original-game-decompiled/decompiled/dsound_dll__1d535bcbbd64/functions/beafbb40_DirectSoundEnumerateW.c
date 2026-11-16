
/* ==== DirectSoundEnumerateW @ beafbb40 ==== 
 * signature: int __stdcall DirectSoundEnumerateW(int param_1)
 * body: beafbb40-beafbb86
 */

int DirectSoundEnumerateW(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
                    /* 0xbb40  3  DirectSoundEnumerateW */
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  local_4 = 0;
  iVar1 = DirectSoundEnumerateA(-0x41504550);
  if (-1 < iVar1) {
    iVar1 = local_4;
  }
  return iVar1;
}


