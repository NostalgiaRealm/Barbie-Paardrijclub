
/* ==== VidMemAmountFree @ baac0630 ==== 
 * signature: undefined __stdcall VidMemAmountFree(uint * param_1)
 * body: baac0630-baac0651
 */

void VidMemAmountFree(uint *param_1)

{
                    /* 0x20630  19  VidMemAmountFree */
  if ((*param_1 & 1) != 0) {
    FUN_baac0660((int)param_1);
    return;
  }
  FUN_baac10a0((int)param_1);
  return;
}


