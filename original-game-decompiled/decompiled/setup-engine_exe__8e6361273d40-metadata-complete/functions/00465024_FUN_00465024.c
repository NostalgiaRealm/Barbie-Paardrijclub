
/* ==== FUN_00465024 @ 00465024 ==== 
 * signature: undefined __register FUN_00465024(void)
 * body: 00465024-00465157
 */

void FUN_00465024(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  int iVar5;
  char *pcVar6;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_40c;
  code *pcStack_408;
  code *pcStack_404;
  undefined4 *local_3f4;
  char local_3f0 [1000];
  uint *local_8;
  
  pcStack_404 = (code *)&stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  local_3f4 = (undefined4 *)0x0;
  local_8 = (uint *)0x0;
  pcStack_408 = thunk_FUN_004030e8;
  uStack_40c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40c;
  FUN_00467f7c(DAT_0047efd0,(int *)&local_8);
  FUN_00461b8c(local_8,0,extraout_ECX,in_stack_00000004);
  FUN_0040297c((undefined4 *)local_3f0,1000,0);
  FUN_00464d34();
  uVar4 = extraout_EDX;
  if (DAT_0047f081 != '\x01') {
    iVar5 = 0;
    pcVar6 = local_3f0;
    do {
      if (*pcVar6 != '\0') {
        FUN_00464eb8(iVar5,uVar4,puVar3,(int)&stack0xfffffffc);
        uVar1 = FUN_0042ceec(*(LPCSTR *)(in_stack_00000004 + -0x18));
        puVar3 = extraout_ECX_00;
        uVar4 = extraout_EDX_00;
        if ((char)uVar1 != '\0') {
          uVar2 = FUN_00458c1c(*(undefined4 *)(in_stack_00000004 + -4),
                               *(char **)(in_stack_00000004 + -0x18),DAT_0047ef9c);
          puVar3 = extraout_ECX_01;
          uVar4 = extraout_EDX_01;
          if ((char)uVar2 != '\0') {
            if (DAT_0047f081 == '\0') {
              *(undefined1 *)(in_stack_00000004 + -0x1e) = 1;
            }
            goto LAB_00465137;
          }
        }
      }
      iVar5 = iVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar5 != 1000);
  }
  iVar5 = 0;
  pcVar6 = local_3f0;
  do {
    if (*pcVar6 == '\0') {
      FUN_00464eb8(iVar5,uVar4,puVar3,(int)&stack0xfffffffc);
      FUN_00464fc0();
      goto LAB_00465137;
    }
    iVar5 = iVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (iVar5 != 1000);
  FUN_00454a58(0x40,local_8,(int *)&local_3f4);
  iVar5 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),local_3f4);
  FUN_004031a0(iVar5);
LAB_00465137:
  *in_FS_OFFSET = uStack_40c;
  pcStack_404 = FUN_0046515f;
  pcStack_408 = (code *)0x46514f;
  FUN_00403484((int *)&local_3f4);
  pcStack_408 = (code *)0x465157;
  FUN_00403484((int *)&local_8);
  return;
}


