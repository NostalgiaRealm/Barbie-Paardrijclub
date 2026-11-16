
/* ==== FUN_00410218 @ 00410218 ==== 
 * signature: undefined __register FUN_00410218(void)
 * body: 00410218-004103fa
 */

void FUN_00410218(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int extraout_ECX;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStackY_38;
  undefined1 *puVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  char *local_10;
  undefined4 *local_c;
  int *local_8;
  
  puStack_24 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (char *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = (int *)FUN_0040a214(*(int **)(in_stack_00000004 + -8),
                                *(undefined4 **)(in_stack_00000004 + -0xc));
  if (local_8 == (int *)0x0) {
    bVar1 = FUN_00410128();
    if (!bVar1) {
      iVar6 = in_stack_00000004;
      FUN_0040fc34();
      FUN_004106e0(*(int *)(in_stack_00000004 + -4),0xd,iVar6);
      goto LAB_004103e0;
    }
  }
  uVar2 = FUN_00402c24(local_8,0x40aa5c);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00402c24(local_8,0x40b058);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00402c24(local_8,0x40aacc);
      if ((char)uVar2 == '\0') {
        uVar2 = *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x1c);
        FUN_00403518((int *)&local_c,*(int *)(*(int *)(in_stack_00000004 + -4) + 0x28));
        FUN_004035a4(&local_14,(byte *)(*(int *)(in_stack_00000004 + -0xc) + 0x1a));
        uStackY_38 = 0x410414;
        FUN_004036b8((int *)(*(int *)(in_stack_00000004 + -4) + 0x28),3);
        uVar3 = FUN_0040fbe8();
        if ((char)uVar3 != '\0') {
          uVar5 = FUN_0040a214(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c),
                               *(undefined4 **)(in_stack_00000004 + -0xc));
          *(uint *)(*(int *)(in_stack_00000004 + -4) + 0x1c) = uVar5;
        }
        FUN_0040fb24(*(undefined4 *)(in_stack_00000004 + -4),local_8);
        *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x1c) = uVar2;
        FUN_004034d4((int *)(*(int *)(in_stack_00000004 + -4) + 0x28),local_c);
      }
      else {
        iVar6 = in_stack_00000004;
        uVar3 = FUN_0040fbe8();
        uVar2 = extraout_EDX;
        if ((char)uVar3 != '\0') {
          puVar4 = (undefined4 *)
                   FUN_0040a214(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c),
                                *(undefined4 **)(in_stack_00000004 + -0xc));
          uVar3 = FUN_0040b790(local_8,puVar4);
          iVar6 = extraout_ECX;
          uVar2 = extraout_EDX_00;
          if ((char)uVar3 != '\0') goto LAB_004103e0;
        }
        FUN_0040fdbc(local_8,uVar2,iVar6,in_stack_00000004);
      }
    }
    else {
      bVar1 = FUN_00410128();
      if (!bVar1) {
        FUN_004101b8((int)local_8,&local_14,puVar7,(int)&stack0xfffffffc);
        FUN_00403518((int *)&local_10,local_14);
        if (local_10 != (char *)0x0) {
          FUN_0040fc34();
          FUN_0040f9c0(*(int *)(in_stack_00000004 + -4),local_10);
        }
      }
    }
  }
LAB_004103e0:
  *in_FS_OFFSET = uStackY_38;
  FUN_004034a4(&local_14,3);
  return;
}


