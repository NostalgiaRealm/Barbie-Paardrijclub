
/* ==== FUN_00411ed0 @ 00411ed0 ==== 
 * signature: undefined __register FUN_00411ed0(int param_1, int param_2, byte param_3)
 * body: 00411ed0-00411f6b
 */

void FUN_00411ed0(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  byte local_9;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_9 = param_3;
  local_8 = param_2;
  iVar1 = FUN_00412170(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 < local_8) {
        iVar2 = FUN_00412180(param_1,iVar3);
        if (local_9 < *(byte *)(iVar2 + 0x2d)) {
          FUN_00407170(0xf03e,(int *)&local_10);
          FUN_00411478(local_10,extraout_EDX);
        }
      }
      else {
        iVar2 = FUN_00412180(param_1,iVar3);
        if (*(byte *)(iVar2 + 0x2d) < local_9) {
          iVar2 = FUN_00412180(param_1,iVar3);
          *(byte *)(iVar2 + 0x2d) = local_9;
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00411f73;
  pcStack_24 = (code *)0x411f6b;
  FUN_00403484((int *)&local_10);
  return;
}


