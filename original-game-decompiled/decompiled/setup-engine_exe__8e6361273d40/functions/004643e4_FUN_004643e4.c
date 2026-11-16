
/* ==== FUN_004643e4 @ 004643e4 ==== 
 * signature: undefined __register FUN_004643e4(void)
 * body: 004643e4-00464516
 */

void FUN_004643e4(void)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_210;
  code *pcStack_20c;
  code *pcStack_208;
  undefined4 uStack_204;
  code *pcStack_200;
  undefined1 *puStack_1fc;
  char *local_1e4;
  undefined4 local_1e0 [115];
  undefined1 *local_14;
  undefined4 local_10;
  
  puStack_1fc = &stack0xfffffffc;
  local_1e4 = (char *)0x0;
  local_10 = 0;
  local_14 = (undefined1 *)0x0;
  pcStack_200 = thunk_FUN_004030e8;
  uStack_204 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_204;
  puVar1 = &stack0xfffffffc;
  if (*(int *)(*(int *)(in_stack_00000004 + 8) + -8) == 0) {
    pcStack_208 = (code *)0x464422;
    FUN_00468958(0x464690);
    puVar1 = puStack_1fc;
  }
  puStack_1fc = puVar1;
  pcStack_208 = (code *)0x46443b;
  FUN_00425568(*(LPCSTR *)(*(int *)(in_stack_00000004 + 8) + -8),
               (undefined4 *)(DelphiKnownData_00464686 + 0x2e),(int *)&local_1e4);
  pcStack_208 = (code *)0x46444c;
  FUN_00404cb9(local_1e0,local_1e4);
  DAT_0047e033 = 0x11;
  pcStack_208 = (code *)0x46445e;
  FUN_004051d6((undefined *)local_1e0);
  pcStack_208 = (code *)0x464463;
  FUN_00402710();
  pcStack_20c = thunk_FUN_004030e8;
  uStack_210 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_210;
  pcStack_208 = (code *)&stack0xfffffffc;
  puVar2 = (undefined *)FUN_004039dc((undefined *)local_1e0,DelphiKnownData_00464686 + 0x3e);
  FUN_0040541b(puVar2);
  FUN_00402710();
  iVar4 = *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -0xc) + 8);
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      puVar3 = (undefined4 *)
               FUN_0040b954(*(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc),iVar5);
      if (*(char *)(puVar3 + 1) == '\0') {
        FUN_00403518((int *)&local_14,0x464714);
      }
      else {
        FUN_00403518((int *)&local_14,0x464720);
      }
      FUN_00403600((int *)&local_14,(undefined4 *)*puVar3);
      puVar2 = (undefined *)FUN_004039dc((undefined *)local_1e0,local_14);
      FUN_0040541b(puVar2);
      FUN_00402710();
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_210;
  pcStack_208 = FUN_0046451e;
  pcStack_20c = (code *)0x464511;
  FUN_00404e24((undefined *)local_1e0);
  pcStack_20c = (code *)0x464516;
  FUN_00402710();
  return;
}


