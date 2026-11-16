
/* ==== FUN_0040fb24 @ 0040fb24 ==== 
 * signature: undefined __register FUN_0040fb24(undefined4 param_1, int * param_2)
 * body: 0040fb24-0040fbcc;0040fbd4-0040fbe5
 */

void FUN_0040fb24(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x40fb3d;
  iVar2 = TObject_ClassInfo(*param_2);
  puStack_24 = (undefined1 *)0x40fb42;
  iVar2 = FUN_0040a098(iVar2);
  iVar2 = (int)*(short *)(iVar2 + 8);
  if (0 < iVar2) {
    puStack_24 = (undefined1 *)0x40fb5e;
    puVar3 = (undefined4 *)FUN_00402650(iVar2 << 2);
    pcStack_28 = thunk_FUN_004030e8;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    puStack_24 = &stack0xfffffffc;
    iVar4 = TObject_ClassInfo(*param_2);
    FUN_0040a194(iVar4,puVar3);
    if (-1 < iVar2 + -1) {
      iVar4 = 0;
      do {
        puVar1 = (undefined4 *)puVar3[iVar4];
        uVar5 = FUN_0040a1e4(param_2,(int)puVar1);
        if ((char)uVar5 != '\0') {
          FUN_00410554(param_1,param_2,puVar1);
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *in_FS_OFFSET = uStack_2c;
    puStack_24 = (undefined1 *)0x40fbd4;
    pcStack_28 = (code *)0x40fbcc;
    FUN_00402668((int)puVar3);
    return;
  }
  puStack_24 = (undefined1 *)0x40fbdf;
  (**(code **)(*param_2 + 4))(param_2,param_1);
  return;
}


