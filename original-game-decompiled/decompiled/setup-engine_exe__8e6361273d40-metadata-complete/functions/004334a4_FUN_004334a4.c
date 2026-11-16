
/* ==== FUN_004334a4 @ 004334a4 ==== 
 * signature: undefined __register FUN_004334a4(int param_1, byte * param_2)
 * body: 004334a4-00433530
 */

void FUN_004334a4(int param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  uint local_c;
  byte *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_2;
  FUN_004035a4(&local_10,param_2);
  local_c = FUN_00430e9c(local_10);
  uVar2 = *(int *)(param_1 + 0xc) - 1;
  if (-1 < (int)uVar2) {
    do {
      pbVar1 = *(byte **)(*(int *)(param_1 + 4) + uVar2 * 4);
      if (*(uint *)(pbVar1 + 0x100) == local_c) {
        bVar3 = *pbVar1 + 1 == 0;
        FUN_0040290c((int *)pbVar1,(int *)local_8,*pbVar1 + 1);
        if (bVar3) {
          FUN_00431250(param_1,uVar2);
          break;
        }
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00433538;
  pcStack_24 = (code *)0x433530;
  FUN_00403484(&local_10);
  return;
}


