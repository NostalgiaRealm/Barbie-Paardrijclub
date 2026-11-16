
/* ==== FUN_0043c0fc @ 0043c0fc ==== 
 * signature: undefined __register FUN_0043c0fc(int param_1, int param_2)
 * body: 0043c0fc-0043c187
 */

void FUN_0043c0fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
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
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x30) + 4) + iVar3 * 4);
      iVar2 = TObject_ClassType(puVar1);
      if (((iVar2 == 0x4314d0) && (bVar4 = puVar1[4] == local_8, bVar4)) &&
         (FUN_00403708((uint *)puVar1[6],local_c), bVar4)) break;
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0043c18f;
  pcStack_20 = (code *)0x43c187;
  FUN_00403484((int *)&local_c);
  return;
}


