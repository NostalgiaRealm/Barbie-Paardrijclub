
/* ==== FUN_0040feb4 @ 0040feb4 ==== 
 * signature: undefined __register FUN_0040feb4(void)
 * body: 0040feb4-0040ff7d
 */

void FUN_0040feb4(void)

{
  char cVar1;
  bool bVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int iVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char *local_c;
  uint local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = FUN_0040a214(*(int **)(in_stack_00000004 + -8),
                         *(undefined4 **)(in_stack_00000004 + -0xc));
  bVar2 = FUN_0040fe64();
  if (!bVar2) {
    iVar3 = in_stack_00000004;
    FUN_0040fc34();
    cVar1 = **(char **)(in_stack_00000004 + -0x10);
    if (cVar1 == '\x01') {
      FUN_0040fd20(**(int **)(in_stack_00000004 + -0xc),local_8,iVar3,in_stack_00000004);
    }
    else if (cVar1 == '\x02') {
      FUN_0040f59c(*(int *)(in_stack_00000004 + -4),local_8);
    }
    else if (cVar1 == '\x03') {
      FUN_0040a0a4(*(int *)(in_stack_00000004 + -0x10),local_8,(int *)&local_c);
      FUN_0040f9c0(*(int *)(in_stack_00000004 + -4),local_c);
    }
    else if (cVar1 == '\x06') {
      FUN_0040fc8c(local_8,extraout_EDX,iVar3,in_stack_00000004);
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040ff85;
  pcStack_20 = (code *)0x40ff7d;
  FUN_00403484((int *)&local_c);
  return;
}


