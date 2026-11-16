
/* ==== FUN_004438fc @ 004438fc ==== 
 * signature: undefined __register FUN_004438fc(int param_1)
 * body: 004438fc-0044396b
 */

void FUN_004438fc(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(char *)(param_1 + 0x74) != '\0') {
    iVar2 = *(int *)(param_1 + 0x68);
    pcVar1 = (code *)&stack0xfffffffc;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      FUN_004031a0(iVar2);
      pcVar1 = pcStack_18;
    }
    pcStack_18 = pcVar1;
    uVar4 = *(undefined4 *)(param_1 + 0x6c);
    uVar3 = *(undefined4 *)(param_1 + 0x70);
    FUN_004324d8(CONCAT31((int3)((uint)uVar3 >> 8),*(undefined1 *)(param_1 + 0x74)),
                 *(undefined4 **)(param_1 + 0x78),(int *)&local_8);
    iVar2 = FUN_00444a04(0x431890,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8,uVar3,uVar4,
                         param_1);
    FUN_004031a0(iVar2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00443973;
  pcStack_1c = (code *)0x44396b;
  FUN_00403484((int *)&local_8);
  return;
}


