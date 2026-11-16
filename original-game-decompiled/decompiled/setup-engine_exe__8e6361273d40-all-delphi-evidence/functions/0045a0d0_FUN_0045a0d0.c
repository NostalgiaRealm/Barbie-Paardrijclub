
/* ==== FUN_0045a0d0 @ 0045a0d0 ==== 
 * signature: undefined __register FUN_0045a0d0(void)
 * body: 0045a0d0-0045a140
 */

void FUN_0045a0d0(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined1 auStack_1000c [61412];
  undefined4 uStack_1028;
  undefined4 uStack_1024;
  code *pcStack_1020;
  undefined1 *puStack_101c;
  uint local_c;
  uint local_8;
  
  puStack_101c = &stack0xfffffffc;
  puVar1 = (uint *)0x10;
  do {
    puVar2 = puVar1;
    puVar1 = (uint *)((int)puVar2 + -1);
  } while ((uint *)((int)puVar2 + -1) != (uint *)0x0);
  local_c = *puVar2;
  local_8 = puVar2[1];
  pcStack_1020 = thunk_FUN_00402fb8;
  uStack_1024 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1024;
  while( true ) {
    uVar3 = 0x10000;
    if ((local_8 == 0) && (local_c < 0x10000)) {
      uVar3 = local_c;
    }
    if (uVar3 == 0) break;
    uStack_1028 = 0x45a12c;
    FUN_0045a070(*(int *)(in_stack_00000004 + -4),auStack_1000c,uVar3);
    uStack_1028 = 0x45a135;
    FUN_00430d00(&local_c,uVar3);
  }
  *in_FS_OFFSET = uStack_1024;
  FUN_0045a15c();
  return;
}


