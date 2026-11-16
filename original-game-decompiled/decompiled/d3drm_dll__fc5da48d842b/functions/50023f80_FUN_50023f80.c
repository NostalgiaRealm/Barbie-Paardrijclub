
/* ==== FUN_50023f80 @ 50023f80 ==== 
 * signature: undefined4 __cdecl FUN_50023f80(int param_1, int param_2)
 * body: 50023f80-500240b9
 */

undefined4 __cdecl FUN_50023f80(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_2 + 0x260)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_2 + 0x268) + iVar4);
      if (*(int *)(iVar3 + 0x2c) == 0) {
        *(float *)(param_1 + 0xba) = *(float *)(iVar3 + 0x40) + *(float *)(param_1 + 0xba);
        *(float *)(param_1 + 0xbe) = *(float *)(iVar3 + 0x34) + *(float *)(param_1 + 0xbe);
        *(float *)(param_1 + 0xc2) = *(float *)(iVar3 + 0x38) + *(float *)(param_1 + 0xc2);
        *(float *)(param_1 + 0xc6) = *(float *)(iVar3 + 0x3c) + *(float *)(param_1 + 0xc6);
      }
      else {
        if (*(int *)(param_1 + 0xae) == *(int *)(param_1 + 0xb2)) {
          iVar1 = *(int *)(param_1 + 0xb2) + 3;
          *(int *)(param_1 + 0xb2) = iVar1;
          uVar2 = FUN_50010ee0((undefined4 *)(param_1 + 0xb6),iVar1 * 4);
          if (uVar2 != 0) {
            *(int *)(param_1 + 0xb2) = *(int *)(param_1 + 0xb2) + -3;
            return DAT_50051afc;
          }
        }
        FUN_50015110(param_2);
        *(int *)(*(int *)(param_1 + 0xb6) + *(int *)(param_1 + 0xae) * 4) = iVar3;
        *(int *)(param_1 + 0xae) = *(int *)(param_1 + 0xae) + 1;
      }
      iVar4 = iVar4 + 4;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_2 + 0x260));
  }
  iVar4 = *(int *)(param_2 + 0xa0);
  while( true ) {
    if (iVar4 == 0) {
      return 0;
    }
    iVar3 = FUN_50023f80(param_1,iVar4);
    if (iVar3 != 0) break;
    iVar4 = *(int *)(iVar4 + 0x98);
  }
  return DAT_50051afc;
}


