
/* ==== FUN_baac0810 @ baac0810 ==== 
 * signature: undefined __stdcall FUN_baac0810(uint * param_1, HANDLE param_2)
 * body: baac0810-baac0867
 */

void FUN_baac0810(uint *param_1,HANDLE param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*param_1 & 8) != 0) {
    iVar1 = *(int *)(param_1[5] + 0x1c);
  }
  VidMemFini((uint *)param_1[5]);
  param_1[5] = 0;
  if ((*param_1 & 8) != 0) {
    if (iVar1 != 0) {
      FUN_baac5b00(param_2,param_1[1],iVar1);
    }
    FUN_baac5b80(param_2);
  }
  return;
}


