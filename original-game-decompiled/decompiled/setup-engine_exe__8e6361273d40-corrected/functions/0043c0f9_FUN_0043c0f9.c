
/* ==== FUN_0043c0f9 @ 0043c0f9 ==== 
 * signature: undefined __register FUN_0043c0f9(int param_1, int param_2)
 * body: 0043c0f9-0043c0fb
 */

void FUN_0043c0f9(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *puStack_c;
  uint uStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00431380(param_2,(int *)&puStack_c);
  uStack_8 = FUN_00430e9c((int)puStack_c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x30) + 4) + iVar3 * 4);
      iVar2 = TObject_ClassType(puVar1);
      if (((iVar2 == 0x4314d0) && (bVar4 = puVar1[4] == uStack_8, bVar4)) &&
         (FUN_00403708((uint *)puVar1[6],puStack_c), bVar4)) break;
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0043c18f;
  pcStack_20 = (code *)0x43c187;
  FUN_00403484((int *)&puStack_c);
  return;
}


