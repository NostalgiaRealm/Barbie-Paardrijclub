
/* ==== VidMemFree @ baac04b0 ==== 
 * signature: undefined __stdcall VidMemFree(uint * param_1, int param_2)
 * body: baac04b0-baac04d6
 */

void VidMemFree(uint *param_1,int param_2)

{
                    /* 0x204b0  21  VidMemFree */
  if ((*param_1 & 1) != 0) {
    FUN_baac04e0((int)param_1,param_2);
    return;
  }
  FUN_baac0e80((int)param_1,param_2);
  return;
}


