
/* ==== VidMemLargestFree @ baac0680 ==== 
 * signature: int __stdcall VidMemLargestFree(uint * param_1)
 * body: baac0680-baac069b
 */

int VidMemLargestFree(uint *param_1)

{
  int iVar1;
  
                    /* 0x20680  23  VidMemLargestFree */
  if ((*param_1 & 1) != 0) {
    iVar1 = FUN_baac06a0((int)param_1);
    return iVar1;
  }
  return 0;
}


