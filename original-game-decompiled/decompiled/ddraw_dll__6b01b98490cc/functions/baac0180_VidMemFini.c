
/* ==== VidMemFini @ baac0180 ==== 
 * signature: undefined __stdcall VidMemFini(uint * param_1)
 * body: baac0180-baac01a1
 */

void VidMemFini(uint *param_1)

{
                    /* 0x20180  20  VidMemFini */
  if ((*param_1 & 1) != 0) {
    FUN_baac01b0(param_1);
    return;
  }
  FUN_baac0ac0(param_1);
  return;
}


