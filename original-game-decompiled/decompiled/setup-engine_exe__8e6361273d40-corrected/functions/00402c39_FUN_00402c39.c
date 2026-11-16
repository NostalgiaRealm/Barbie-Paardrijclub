
/* ==== FUN_00402c39 @ 00402c39 ==== 
 * signature: undefined __register FUN_00402c39(int * param_1, int param_2)
 * body: 00402c39-00402c3b
 */

void FUN_00402c39(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    while (iVar1 != param_2) {
      iVar1 = *(int *)(iVar1 + -0x14);
      if (iVar1 == 0) {
        FUN_004026d0(CONCAT31((int3)((uint)param_1 >> 8),10));
        return;
      }
    }
  }
  return;
}


