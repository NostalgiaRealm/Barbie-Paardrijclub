
/* ==== DDInternalUnlock @ baabdd60 ==== 
 * signature: undefined __stdcall DDInternalUnlock(int * param_1)
 * body: baabdd60-baabdd9e
 */

void DDInternalUnlock(int *param_1)

{
  int iVar1;
  
                    /* 0x1dd60  4  DDInternalUnlock */
  iVar1 = *(int *)(*(int *)(param_1[1] + -4) + 0x34);
  if (iVar1 != 0) {
    *(int *)(*(int *)(param_1[1] + -4) + 0x34) = iVar1 + 1;
    if (*(int *)(*(int *)(param_1[1] + -4) + 0x34) == 0) {
      *(undefined4 *)(*(int *)(param_1[1] + -4) + 0x34) = 1;
    }
  }
  InternalUnlock(param_1,0,0x80);
  return;
}


