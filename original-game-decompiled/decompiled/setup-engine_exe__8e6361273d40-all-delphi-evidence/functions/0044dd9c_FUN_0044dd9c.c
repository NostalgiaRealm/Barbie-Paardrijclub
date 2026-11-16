
/* ==== FUN_0044dd9c @ 0044dd9c ==== 
 * signature: undefined __register FUN_0044dd9c(int * param_1, byte param_2)
 * body: 0044dd9c-0044de5c
 */

void FUN_0044dd9c(int *param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x44ddb2;
  iVar2 = FUN_0042a88c(param_1);
  if (-1 < iVar2) {
    puStack_1c = (undefined1 *)0x44ddbd;
    bVar1 = FUN_004027fc(param_2);
    puStack_1c = (undefined1 *)CONCAT31(extraout_var,bVar1);
    pcStack_20 = (code *)0x44ddcc;
    bVar1 = FUN_004027fc(*(byte *)(param_1 + 0x58));
    if ((byte)puStack_1c == bVar1) {
      return;
    }
  }
  pcStack_20 = thunk_FUN_00402ef4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  bVar1 = FUN_004027fc(param_2);
  *(byte *)(param_1 + 0x58) = bVar1;
  if (((byte)((char)param_1[0x58] + 0xbfU) < 0x1a) && (*(char *)((int)param_1 + 0x161) == '\0')) {
    *(char *)(param_1 + 0x58) = (char)param_1[0x58] + ' ';
  }
  FUN_0044dd34(param_1);
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if ((int *)param_1[0x57] != (int *)0x0) {
    FUN_0044e7a4((int *)param_1[0x57],*(byte *)(param_1 + 0x58));
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  FUN_00402c84(param_1,uVar4,uVar3);
  *in_FS_OFFSET = uStack_24;
  FUN_0044de80();
  return;
}


