
/* ==== FUN_0043c2e0 @ 0043c2e0 ==== 
 * signature: undefined __register FUN_0043c2e0(int param_1, int param_2)
 * body: 0043c2e0-0043c35c
 */

void FUN_0043c2e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_c;
  uint local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00431380(param_2,(int *)&local_c);
  local_8 = FUN_00430e9c((int)local_c);
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 0xc) + -1;
  if (-1 < iVar2) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x28) + 4) + iVar2 * 4);
      bVar3 = puVar1[1] == local_8;
      if ((bVar3) && (FUN_00403708((uint *)*puVar1,local_c), bVar3)) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0043c364;
  pcStack_20 = (code *)0x43c35c;
  FUN_00403484((int *)&local_c);
  return;
}


