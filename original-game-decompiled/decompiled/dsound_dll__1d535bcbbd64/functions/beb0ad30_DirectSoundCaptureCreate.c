
/* ==== DirectSoundCaptureCreate @ beb0ad30 ==== 
 * signature: int __stdcall DirectSoundCaptureCreate(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: beb0ad30-beb0adaa
 */

int DirectSoundCaptureCreate(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  int *local_4;
  
                    /* 0x1ad30  6  DirectSoundCaptureCreate */
  local_4 = (int *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  iVar1 = FUN_beb0acd0(&local_4,param_3);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_4 + 0x14))(local_4,param_1);
    if (-1 < iVar1) {
      *param_2 = unaff_ESI;
      return iVar1;
    }
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar1;
}


