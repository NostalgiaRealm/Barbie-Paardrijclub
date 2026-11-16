
/* ==== FUN_004652a8 @ 004652a8 ==== 
 * signature: undefined __register FUN_004652a8(void)
 * body: 004652a8-0046532d;00465335-00465338
 */

void FUN_004652a8(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_15c;
  code *pcStack_158;
  undefined1 *puStack_154;
  undefined4 local_150 [83];
  
  if ((*(char *)(in_stack_00000004 + -0x11) != '\0') && (DAT_0047ef20 != '\0')) {
    puStack_154 = (undefined1 *)0x4652d4;
    FUN_00404cb9(local_150,*(char **)(in_stack_00000004 + -0x1c));
    DAT_0047e033 = 0x11;
    puStack_154 = (undefined1 *)0x4652eb;
    FUN_004052fc(local_150,1);
    puStack_154 = (undefined1 *)0x4652f0;
    FUN_00402710();
    pcStack_158 = thunk_FUN_004030e8;
    uStack_15c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_15c;
    *(undefined1 *)(in_stack_00000004 + -0x1f) = 1;
    puStack_154 = &stack0xfffffffc;
    FUN_00461f00(local_150);
    *in_FS_OFFSET = uStack_15c;
    puStack_154 = (undefined1 *)0x465335;
    pcStack_158 = (code *)0x465328;
    FUN_00404e24((undefined *)local_150);
    pcStack_158 = (code *)0x46532d;
    FUN_00402710();
    return;
  }
  return;
}


